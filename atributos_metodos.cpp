#include <iostream>
#include <numeric>
#include <iomanip>
#include <vector>

class Alumno{
    private:
        std::vector<double> grades = {10.0, 10.0};
        std::string name;

    public:
        Alumno (std::string _name, std::vector <double> _grades) {
            this->grades = _grades;
            this->name = _name;
        }

        double getAverage() {
            double grades_sum = 0;
            for(int i = 0; i < this->grades.size(); ++i) {
                grades_sum += this->grades[i];
            }
            // double grades_sum = std::accumulate(this->grades.begin(), this->grades.end(), 0);
            return grades_sum / this->grades.size();
        };
};

int main() {
    std::vector<double> grades = {9.0, 10.0, 8.53, 9.21, 7.88, 6.91};

    Alumno alumno1("Pedrito", grades);
    std::cout << std::setprecision(10) << alumno1.getAverage() << std::endl;
}
