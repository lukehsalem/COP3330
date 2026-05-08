//Luke Salem, LHS23B, Section 13

class Sphere
{
public:
    Sphere(); //create a Sphere object of radius 1.0 and a random color
    Sphere(double r = 1.0, char c);

    //accessors
    double getRadius() const;
    char getColor() const;
    double getDiameter() const;
    double getSurfaceArea() const;
    double getVolume() const;

    //mutators
    void setRadius(double r);
    void setColor(char c);
    void grow(double val);
    void shrink(double val);
    void randomizeColor();
    void printSummary(int precision = 2) const;
    

private:
    double radius;
    char color;
};