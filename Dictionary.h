#pragma once
#include<string>
#include<unordered_set>
#include<vector>
#include<random>
class Dictionary{
  private:
    std::unordered_set<std::string>validwords;
    std::vector<std::string>answerwords;
  public:
    Dictionary();
    void loadExtraWords(const std::string& path);
    bool isValidWord(const std::string& word)const;
    std::string randomAnswer(std::mt19937& rng)const;
};
