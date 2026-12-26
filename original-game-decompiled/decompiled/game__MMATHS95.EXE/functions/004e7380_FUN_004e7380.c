
/* ==== FUN_004e7380 @ 004e7380 ==== 
 * signature: undefined __stdcall FUN_004e7380(undefined4 * param_1, char param_2, int * param_3)
 * body: 004e7380-004e73e9
 */

void FUN_004e7380(undefined4 *param_1,char param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uStack_2;
  
  if (param_2 == '\0') {
    uVar2 = FUN_004eee80(param_1);
    FUN_004d24d0((short)uVar2,param_3);
    return;
  }
  iVar1 = FUN_004d2530(param_3,&uStack_2);
  if (iVar1 != 0) {
    uVar2 = FUN_004e83b0(iVar1);
    FUN_004ddfb0((short)uVar2);
    return;
  }
  FUN_004eeea0(param_1,uStack_2);
  return;
}


