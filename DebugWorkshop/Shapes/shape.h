#ifndef __SHAPE_H__
#define __SHAPE_H__

class Shape 
{
private:
	float _area;
	float _perimeter;

public:
	Shape();
	virtual float get_area() const = 0; // need to be pure virtual

};

#endif	// __SHAPE_H__
