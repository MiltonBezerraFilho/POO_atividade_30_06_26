#include <iostream>
#include <string>

class dispositivo {
protected:
    std::string id_;

public:
    dispositivo(std::string id) : id_{std::move(id)} {
        std::cout << "[+] dispositivo " << id_ << "\n";
    }

    virtual std::string tipo() const = 0; 
    virtual ~dispositivo() = default;     
};

class sensor_audio : public virtual dispositivo {
public:
    sensor_audio(std::string id) : dispositivo{id} {
        std::cout << "[+] sensor_audio " << id_ << "\n";
    }

    std::string tipo() const override {
        return "sensor_audio";
    }
};

class sensor_video : public virtual dispositivo {
public:
    sensor_video(std::string id) : dispositivo{id} {
        std::cout << "[+] sensor_video " << id_ << "\n";
    }

    std::string tipo() const override {
        return "sensor_video";
    }
};

class sensor_av : public sensor_audio, public sensor_video {
public:
    sensor_av(std::string id)
        : dispositivo{id},     
          sensor_audio{id},    
          sensor_video{id}     
    {
        std::cout << "[+] sensor_av " << id_ << "\n";
    }

    std::string tipo() const override {
        return "sensor_av";
    }
};

int main() {
    std::cout << "\n";
    sensor_av sav{"cam01"};
    std::cout << "tipo: " << sav.tipo() << "\n";
    std::cout << "\n";
    return 0;
}