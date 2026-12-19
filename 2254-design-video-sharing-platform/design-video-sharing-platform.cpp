class VideoSharingPlatform {
public:
    VideoSharingPlatform() : nextNewId_(0) {}

    int upload(string video) {
        int videoId = -1;
        if (!reusableIds_.empty()) {
            videoId = reusableIds_.top();
            reusableIds_.pop();
        } else {
            videoId = nextNewId_;
            ++nextNewId_;
        }

        videos_.emplace(videoId, std::move(video));
        return videoId;
    }

    void remove(int videoId) {
        if (!videos_.contains(videoId)) {
            return;
        }
        videos_.erase(videoId);
        reusableIds_.push(videoId);
    }

    string watch(int videoId, int startMinute, int endMinute) {
        if (!videos_.contains(videoId)) {
            return "-1";
        }
        const auto& content = videos_[videoId].content;
        ++videos_[videoId].views;
        int length = min(endMinute + 1, (int)content.size()) - startMinute;
        return content.substr(startMinute, length);
    }

    void like(int videoId) {
        if (!videos_.contains(videoId)) {
            return;
        }
        ++videos_[videoId].likes;
    }

    void dislike(int videoId) {
        if (!videos_.contains(videoId)) {
            return;
        }
        ++videos_[videoId].dislikes;
    }

    vector<int> getLikesAndDislikes(int videoId) {
        if (!videos_.contains(videoId)) {
            return {-1};
        }
        return {videos_[videoId].likes, videos_[videoId].dislikes};
    }

    int getViews(int videoId) {
        if (!videos_.contains(videoId)) {
            return -1;
        }
        return videos_[videoId].views;
    }

private:
    struct Video {
        string content;
        int likes;
        int dislikes;
        int views;
        Video(string content)
            : content(std::move(content)), likes(0), dislikes(0), views(0) {}
        Video() : likes(0), dislikes(0), views(0) {} // so we can use videos_[videoId] without compile error
    };
    unordered_map<int, Video> videos_; // videoId, video
    priority_queue<int, vector<int>, std::greater<int>> reusableIds_; // smallest element at the top
    int nextNewId_;
};

/**
 * Your VideoSharingPlatform object will be instantiated and called as such:
 * VideoSharingPlatform* obj = new VideoSharingPlatform();
 * int param_1 = obj->upload(video);
 * obj->remove(videoId);
 * string param_3 = obj->watch(videoId,startMinute,endMinute);
 * obj->like(videoId);
 * obj->dislike(videoId);
 * vector<int> param_6 = obj->getLikesAndDislikes(videoId);
 * int param_7 = obj->getViews(videoId);
 */