
/* ==== FUN_1158_08dc @ 1158:08dc ==== 
 * signature: undefined __stdcall16far FUN_1158_08dc(void)
 * body: 1158:08dc-1158:0971
 */

void __stdcall16far FUN_1158_08dc(char param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  if (0 < param_2) {
    uVar2 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar1 = (int)*(undefined4 *)*DAT_1610_29f0;
    if (((param_2 <= *(int *)(iVar1 + 8)) && (0 < param_3)) &&
       (param_3 <=
        *(int *)((int)*DAT_1610_0cc8 + *(int *)(param_2 * 0x18 + iVar1 + 8) * 0x166 + 0xe))) {
      uVar3 = FUN_1010_0122(param_2,param_3);
      uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
      iVar1 = FUN_1050_05e8(1,uVar3);
      if ((iVar1 != 0) && (*(long *)((int)uVar3 + 0x14) != 0)) {
        iVar1 = FUN_1050_05e8(1,uVar3);
        if ((iVar1 != 0) && ((param_1 != '\0' && (*(long *)((int)uVar3 + 0x10) != 0)))) {
          FUN_11b8_1276(uVar3);
        }
      }
    }
  }
  return;
}


