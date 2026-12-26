
/* ==== FUN_00412dc0 @ 00412dc0 ==== 
 * signature: undefined __stdcall FUN_00412dc0(int param_1, int param_2, ushort param_3)
 * body: 00412dc0-00412e17
 */

void FUN_00412dc0(int param_1,int param_2,ushort param_3)

{
  undefined2 uVar1;
  int iVar2;
  
  if (param_2 == -1) {
    *(undefined2 *)(param_1 + 0x66) = 0xcb;
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x16) + 8) <= param_2) {
    *(undefined2 *)(param_1 + 0x66) = 0xcc;
    return;
  }
  iVar2 = FUN_00412990(param_1,param_2);
  uVar1 = 0;
  if ((*(ushort *)(iVar2 + 0xc) & param_3) != 0) {
    uVar1 = 0xcd;
  }
  *(undefined2 *)(param_1 + 0x66) = uVar1;
  return;
}


