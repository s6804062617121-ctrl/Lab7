double functionM(void);
int functionN(int n, double x);
double functionO(double, int, double, int);
double functionP(int a, int n, int b, int c);
 
int main(void) {
  	int a, b, c, d, e;
  	double r, s, t, u, v;
  	//function calling (a-k)
  	//  functionM(); // รันปกติ
  //a = functionM(); //aเป็นตัวแปรint functionM เป็นdouble
 // b = functionN(a, b); //ได้แต่bจากintจะไปเป็นdouble
 // r = functionO(r,a,s,b); // ตัวแปรตรงตามปกติ
  // = functionP(a,b,c,d,e);//ไม่ได้เพราะfunctionPรับแค่สี่ตัวแปร
 // u = functionM();//ตัวแปรu เป็นdouble ปกติ
  //c = d + functionN(r,s);//ไม่ได้เพราะrเป็นdouble
  //t = s * functionO(r, a, r, a);//ได้ตัวแปรตรงตามแกติ
  //a = v + functionP(r, s, t, t);//ไม่ได้เพราะrเป็นdouble
  //functionP(functionN(a, a), s, t, t+r);//functionNได้ แต่t+rต้องเป็นint
// v = functionP(functionN(a, a), s, t, t+r);//functionNได้ แต่t+rต้องเป็นintเหมือนกัน

}
