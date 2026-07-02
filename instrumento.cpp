#include <iostream>
#include <string>
#include <vector>
#include <memory>
#include <iomanip>

class instrumento {
protected:
    std::string nome_;

public:
    instrumento(std::string nome) : nome_{std::move(nome)} {}

    virtual float tocar(float frequencia) = 0;
    virtual std::string nome() const = 0;
    virtual ~instrumento() = default;
};

class piano : public instrumento {
public:
    piano() : instrumento{"Piano"} {}

    float tocar(float frequencia) override {
        return frequencia * 1.0f;
    }

    std::string nome() const override {
        return nome_;
    }
};

class violao : public instrumento {
public:
    violao() : instrumento{"Violão"} {}

    float tocar(float frequencia) override {
        return frequencia * 0.5f;
    }

    std::string nome() const override {
        return nome_;
    }
};

int main() {
    std::cout << std::fixed << std::setprecision(2);

    std::vector<std::unique_ptr<instrumento>> instrumentos;
    instrumentos.push_back(std::make_unique<piano>());
    instrumentos.push_back(std::make_unique<violao>());

    for (const auto& inst : instrumentos) {
        std::cout << inst->nome() << ": "
                  << inst->tocar(440.0f) << "\n";
    }

    return 0;
}