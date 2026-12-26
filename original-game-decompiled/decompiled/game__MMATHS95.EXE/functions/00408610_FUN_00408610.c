
/* ==== FUN_00408610 @ 00408610 ==== 
 * signature: undefined __stdcall FUN_00408610(int param_1, ushort * param_2, undefined2 * param_3)
 * body: 00408610-004086a3
 */

void FUN_00408610(int param_1,ushort *param_2,undefined2 *param_3)

{
  uint uVar1;
  undefined2 extraout_var;
  int local_8;
  undefined4 local_4;
  
  if (((((short)*(ushort *)(param_1 + 4) < 0) && (*(short *)(param_1 + 0xe) == -0x4000)) &&
      ((*(byte *)(param_1 + 0x32) & 0x20) != 0)) && (*(int *)(param_1 + 0x48) != 0)) {
    FUN_00401dc0(param_1,&local_8,&local_4);
    uVar1 = FUN_00402160(*(uint *)(local_8 + 4),
                         CONCAT22(extraout_var,*(undefined2 *)(local_8 + 0xe)));
    *param_2 = (ushort)uVar1;
    *param_3 = *(undefined2 *)(local_8 + 0xe);
    return;
  }
  *param_2 = *(ushort *)(param_1 + 4) & 0x3fff;
  if (*(short *)(param_1 + 4) < 0) {
    *param_3 = *(undefined2 *)(param_1 + 0x20);
    return;
  }
  *param_3 = 1;
  return;
}


