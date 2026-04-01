#include "Subscription.h"

Subscription::Subscription() : name(""), type(""), value(0) {
}

Subscription::Subscription(const std::string& name, const std::string& type, double value)
        : name(name), type(type), value(value) {
}

std::string Subscription::getName() const {
    return this->name;
}

std::string Subscription::getType() const {
    return this->type;
}

double Subscription::getValue() const {
    return this->value;
}

void Subscription::setName(const std::string& newName) {
    this->name = newName;
}

void Subscription::setType(const std::string& newType) {
    this->type = newType;
}

void Subscription::setValue(double newValue) {
    this->value = newValue;
}

bool Subscription::operator==(const Subscription& other) const {
    return this->name == other.name;
}