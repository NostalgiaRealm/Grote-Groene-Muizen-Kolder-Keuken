
/* ==== FUN_0049a840 @ 0049a840 ==== 
 * signature: undefined __stdcall FUN_0049a840(int * param_1)
 * body: 0049a840-0049a8c5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049a840(int *param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  short local_8;
  short sStack_6;
  short local_4;
  short sStack_2;
  
  puVar1 = (undefined1 *)*param_1;
  uVar2 = *(undefined4 *)(param_1[3] + 0x26);
  uVar3 = *(undefined4 *)(param_1[3] + 0x2a);
  *puVar1 = 0x10;
  *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(puVar1 + 2);
  bVar4 = DAT_00511582;
  if (DAT_00511584 == 2) {
    bVar4 = DAT_00511582 | 0x40;
  }
  puVar1[1] = bVar4;
  puVar1[10] = 0xff;
  puVar1[0xb] = 0;
  *(undefined4 *)(puVar1 + 0xc) = _DAT_00512680;
  sStack_2 = (short)((uint)uVar3 >> 0x10);
  sStack_6 = (short)((uint)uVar2 >> 0x10);
  *(short *)(puVar1 + 0x12) = sStack_2 - sStack_6;
  local_4 = (short)uVar3;
  local_8 = (short)uVar2;
  *(short *)(puVar1 + 0x10) = local_4 - local_8;
  param_1[2] = (int)&DAT_00512680;
  FUN_0041c6e0(param_1);
  return;
}


