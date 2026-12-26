
/* ==== FUN_13a0_0078 @ 13a0:0078 ==== 
 * signature: undefined __stdcall16far FUN_13a0_0078(void)
 * body: 13a0:0078-13a0:0190
 */

void __stdcall16far
FUN_13a0_0078(undefined1 *param_1,undefined2 param_2,undefined2 param_3,int *param_4,
             undefined4 *param_5,undefined4 param_6,int param_7,undefined2 param_8)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 local_a [4];
  undefined4 local_6;
  
  param_4[0] = 0;
  param_4[1] = 0;
  *param_1 = 0;
  if ((*(int *)(param_7 + 0x1c) < 0) && (*(char *)(param_7 + 0x33) != '\x01')) {
    if (*(byte *)(param_7 + 0x33) < 0x10) {
      if (*(byte *)(param_7 + 0x33) < 0x10) {
        puVar1 = (undefined4 *)FUN_10b0_09fe(local_a,param_6,DAT_1610_29f0);
        local_6 = *puVar1;
        if (*(int *)0x74b0 == (int)local_6) {
          puVar1 = (undefined4 *)FUN_10b0_09fe(local_a,param_6,DAT_1610_29f0);
          local_6 = *puVar1;
          if (*(int *)0x74b2 == *(int *)((int)puVar1 + 2)) {
            return;
          }
        }
        *param_5 = *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(param_7 + 0x18) + 0x2a);
        FUN_10b0_09fe(&local_6,param_6,DAT_1610_29f0);
        uVar3 = FUN_1028_0886();
        iVar2 = (int)((ulong)uVar3 >> 0x10);
        *param_4 = (int)uVar3;
        ((int *)param_4)[1] = iVar2;
        if (iVar2 != 0 || *param_4 != 0) {
          *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(param_7 + 0x18) + 0x2a) =
               *(undefined4 *)param_4;
        }
      }
    }
    else if (*(int *)((int)*DAT_1610_2a18 + 4) != 2) {
      *param_1 = 1;
      return;
    }
  }
  return;
}


