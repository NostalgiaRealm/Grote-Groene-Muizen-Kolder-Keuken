
/* ==== FUN_0041e540 @ 0041e540 ==== 
 * signature: undefined __stdcall FUN_0041e540(int param_1, int param_2)
 * body: 0041e540-0041e5f8
 */

void FUN_0041e540(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int local_8;
  undefined4 local_4;
  
  iVar1 = -(uint)((*(ushort *)(param_1 + 0x32) & 0x100) == 0);
  if (param_2 == 0) {
    bVar2 = *(int *)(param_1 + 0x44) != *(int *)**(undefined4 **)(param_1 + 0x2a);
    if ((!bVar2) && ((uint)((*(ushort *)(param_1 + 0x32) & 0x80) != 0) != iVar1 + 1U)) {
      bVar2 = true;
    }
    if (!bVar2) {
      return;
    }
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    *(int *)(param_1 + 0x44) = *(int *)**(undefined4 **)(param_1 + 0x2a);
    FUN_00401dc0(param_1,&local_8,&local_4);
    if (*(ushort *)(local_8 + 0xe) < 0x10) {
      if (iVar1 != -1) {
        FUN_0041e820(*(int **)(param_1 + 0x2a),local_8 + 0x28);
        *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 0x80;
        return;
      }
      FUN_0041dde0(*(int **)(param_1 + 0x2a),(uint *)(local_8 + 0x28));
      *(ushort *)(param_1 + 0x32) = *(ushort *)(param_1 + 0x32) & 0xff7f;
    }
  }
  return;
}


