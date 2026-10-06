float *__thiscall sub_4ED7B0(float *this, float *a2, float *a3)
{
  float *result; // eax

  result = a2;
  *a3 = this[2] * a2[2] + this[1] * a2[1] + *a2 * *this;
  a3[1] = this[3] * *a2 + this[5] * a2[2] + this[4] * a2[1];
  a3[2] = this[6] * *a2 + this[8] * a2[2] + this[7] * a2[1];
  return result;
}
