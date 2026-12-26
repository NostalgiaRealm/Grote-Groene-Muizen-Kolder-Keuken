
/* ==== FUN_0044e3f0 @ 0044e3f0 ==== 
 * signature: HFILE __stdcall FUN_0044e3f0(short param_1)
 * body: 0044e3f0-0044e40d
 */

HFILE FUN_0044e3f0(short param_1)

{
  uint in_EAX;
  HFILE HVar1;
  
  if (param_1 < 3) {
    return in_EAX & 0xffff0000;
  }
  HVar1 = _lclose((int)param_1);
  return HVar1;
}


