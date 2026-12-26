
/* ==== FUN_004e73f0 @ 004e73f0 ==== 
 * signature: undefined __stdcall FUN_004e73f0(short * param_1, char param_2, int * param_3)
 * body: 004e73f0-004e7442
 */

void FUN_004e73f0(short *param_1,char param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int local_4;
  
  if (param_2 == '\0') {
    cVar1 = FUN_0043c2a0(param_1);
    param_3[1] = (uint)(cVar1 != '\0');
  }
  else {
    uVar2 = FUN_004156f0(param_3,&local_4);
    if ((char)uVar2 != '\0') {
      FUN_0043c240(param_1,'\x01' - (local_4 == 0));
      return;
    }
  }
  return;
}


