
/* ==== FUN_004d0c00 @ 004d0c00 ==== 
 * signature: undefined __stdcall FUN_004d0c00(char * param_1, short param_2)
 * body: 004d0c00-004d0c57
 */

void FUN_004d0c00(char *param_1,short param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 local_c [2];
  short local_8 [4];
  
  uVar2 = FUN_004d03f0((int)param_1,local_8);
  if ((char)uVar2 != '\0') {
    uVar3 = FUN_004768c0();
    cVar1 = (char)uVar3;
    while (cVar1 != '\0') {
      FUN_00404cd0(local_c);
      FUN_004d0bd0(param_1,param_2);
      FUN_004d03f0((int)param_1,local_8);
      uVar3 = FUN_004768c0();
      cVar1 = (char)uVar3;
    }
  }
  return;
}


