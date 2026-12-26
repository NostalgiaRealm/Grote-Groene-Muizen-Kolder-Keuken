
/* ==== FUN_1450_2632 @ 1450:2632 ==== 
 * signature: undefined __stdcall16far FUN_1450_2632(void)
 * body: 1450:2632-1450:268e
 */

undefined4 __stdcall16far FUN_1450_2632(int *param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_6;
  undefined2 uStack_4;
  
  uStack_4 = 0;
  if (param_4 == 0 && param_3 == 0) {
    local_6 = 0xbbe;
  }
  else {
    param_1[0] = 0;
    param_1[1] = 0;
    uVar2 = FUN_1418_1a88(param_3,param_4);
    iVar1 = (int)((ulong)uVar2 >> 0x10);
    *param_1 = (int)uVar2;
    param_1[1] = iVar1;
    local_6 = 0;
    if (iVar1 != 0 || *param_1 != 0) goto LAB_1450_2685;
    local_6 = 2;
  }
  uStack_4 = 0x8004;
LAB_1450_2685:
  return CONCAT22(uStack_4,local_6);
}


