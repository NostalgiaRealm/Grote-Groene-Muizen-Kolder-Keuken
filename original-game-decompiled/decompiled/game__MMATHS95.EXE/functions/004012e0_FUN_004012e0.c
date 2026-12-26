
/* ==== FUN_004012e0 @ 004012e0 ==== 
 * signature: undefined __stdcall FUN_004012e0(int * param_1, undefined4 param_2, short param_3)
 * body: 004012e0-00401333
 */

void FUN_004012e0(int *param_1,undefined4 param_2,short param_3)

{
  ushort uVar1;
  uint uVar2;
  
  if (param_3 == 2) {
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xef;
  }
  uVar1 = *(ushort *)(param_1 + 3);
  if ((uVar1 & 0x14) == 0) {
    if ((int *)*param_1 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)(*(int *)*param_1 + 0xc) & 0xc;
    }
    if (uVar2 != 4) goto LAB_00401317;
  }
  param_3 = 0;
LAB_00401317:
  if (0 < param_3) {
    *(ushort *)(param_1 + 3) = uVar1 & 0xfeff;
    return;
  }
  *(ushort *)(param_1 + 3) = uVar1 | 0x100;
  return;
}


