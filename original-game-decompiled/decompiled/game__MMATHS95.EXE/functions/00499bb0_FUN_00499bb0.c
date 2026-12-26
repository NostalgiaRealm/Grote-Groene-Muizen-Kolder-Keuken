
/* ==== FUN_00499bb0 @ 00499bb0 ==== 
 * signature: undefined __stdcall FUN_00499bb0(int * param_1)
 * body: 00499bb0-00499bf9
 */

void FUN_00499bb0(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = FUN_00457d60(param_1,'\x01');
  if (((char)uVar2 != '\0') && (iVar1 = *(int *)(*param_1 + 8), iVar1 != 0)) {
    uVar3 = FUN_00457e40(param_1);
    FUN_00457270(iVar1);
    FUN_0044cf00(iVar1);
    if ((char)uVar3 == '\0') {
      FUN_00457530(param_1,'\x01');
      FUN_00499920(param_1,0x14);
    }
  }
  return;
}


