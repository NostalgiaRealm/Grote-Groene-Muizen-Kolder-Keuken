
/* ==== FUN_00461350 @ 00461350 ==== 
 * signature: undefined4 __fastcall FUN_00461350(undefined4 param_1, undefined4 param_2, int param_3, undefined2 * param_4, undefined2 * param_5, ushort * param_6, undefined2 * param_7, ushort * param_8, undefined4 * param_9)
 * body: 00461350-004613de
 */

undefined4 __fastcall
FUN_00461350(undefined4 param_1,undefined4 param_2,int param_3,undefined2 *param_4,
            undefined2 *param_5,ushort *param_6,undefined2 *param_7,ushort *param_8,
            undefined4 *param_9)

{
  undefined2 uVar1;
  undefined2 uVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 unaff_EBX;
  
  *param_9 = 0;
  if (*(int *)(param_3 + 0x10) != 0) {
    return 0;
  }
  uVar1 = *(undefined2 *)(param_3 + 0xe);
  *param_4 = uVar1;
  uVar2 = *(undefined2 *)(param_3 + 4);
  *param_5 = uVar2;
  uVar3 = *(ushort *)(param_3 + 8);
  *param_6 = uVar3;
  *param_8 = uVar3;
  uVar4 = FUN_00402160(CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar2),
                       CONCAT22((short)((uint)param_2 >> 0x10),uVar1));
  *param_7 = (short)uVar4;
  uVar3 = (ushort)(0xffff / (ulonglong)(longlong)(int)(uVar4 & 0xffff));
  if (uVar3 < *param_8) {
    if (DAT_00513790 != 0) {
      *param_8 = uVar3;
      return 1;
    }
    *param_9 = 1;
  }
  return 1;
}


