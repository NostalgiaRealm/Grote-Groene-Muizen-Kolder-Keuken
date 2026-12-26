
/* ==== FUN_0045dae0 @ 0045dae0 ==== 
 * signature: undefined __stdcall FUN_0045dae0(undefined4 * param_1)
 * body: 0045dae0-0045db6c
 */

void FUN_0045dae0(undefined4 *param_1)

{
  short *psVar1;
  int iVar2;
  
  iVar2 = DAT_00512fec;
  if (-1 < *(short *)(DAT_00512fec + 6)) {
    *param_1 = *(undefined4 *)(DAT_00512fec + 0x30);
    param_1[1] = *(undefined4 *)(iVar2 + 0x34);
    param_1[2] = *(undefined4 *)(iVar2 + 0x38);
    param_1[3] = *(undefined4 *)(iVar2 + 0x3c);
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(iVar2 + 0x40);
    return;
  }
  *param_1 = *(undefined4 *)(DAT_00512fec + 0x30);
  param_1[1] = *(undefined4 *)(iVar2 + 0x34);
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(iVar2 + 0x38);
  psVar1 = (short *)**(undefined4 **)(DAT_00512fec + 0x3a);
  if (*psVar1 == 0) {
    *(undefined4 *)((int)param_1 + 10) = *(undefined4 *)(psVar1 + 10);
    *(undefined4 *)((int)param_1 + 0xe) = *(undefined4 *)(psVar1 + 0xc);
    return;
  }
  *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) | 0x8000;
  *(undefined4 *)((int)param_1 + 10) = *(undefined4 *)(DAT_00512fec + 0x3a);
  return;
}


