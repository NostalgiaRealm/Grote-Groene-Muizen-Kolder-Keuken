
/* ==== FUN_10f8_015a @ 10f8:015a ==== 
 * signature: undefined __stdcall16far FUN_10f8_015a(void)
 * body: 10f8:015a-10f8:0216
 */

undefined2 __stdcall16far FUN_10f8_015a(int param_1,int param_2,long *param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_2 == 0 && param_1 == 0) {
    *DAT_1610_29bc = 0xff40;
    uVar2 = 0;
  }
  else {
    if (*(long *)(param_1 + 8) != 0) {
      if (*(long *)(param_1 + 8) == DAT_1610_2766) {
        DAT_1610_2766 = 0;
      }
      iVar1 = (int)*param_3;
      if ((*param_3 == 0x43555253) || ((iVar1 == 0x7372 && (*(int *)((int)param_3 + 2) == 0x6372))))
      {
        if ((iVar1 == 0x7372) && (*(int *)((int)param_3 + 2) == 0x6372)) {
          uVar2 = 1;
        }
        else {
          uVar2 = 0;
        }
        FUN_1600_06b0(0x10000,*(undefined4 *)*(undefined4 *)(param_1 + 8),uVar2,0);
      }
      FUN_10e0_09d6(*(undefined4 *)(param_1 + 8));
      FUN_1130_0c7c(*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = 0;
    }
    uVar2 = 1;
  }
  return uVar2;
}


