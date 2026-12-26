
/* ==== FUN_1600_0e02 @ 1600:0e02 ==== 
 * signature: undefined __stdcall16far FUN_1600_0e02(void)
 * body: 1600:0e02-1600:0ebb
 */

void __stdcall16far FUN_1600_0e02(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  undefined2 uVar4;
  int local_8;
  
  uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  if (*(int *)(iVar2 + 6) == 0xff) {
    pbVar3 = (byte *)((int)(undefined4 *)&DAT_1610_04d0 + 2);
    piVar1 = (int *)(iVar2 + 0x802);
    do {
      *piVar1 = (uint)*pbVar3 * 0x101;
      piVar1[1] = (uint)pbVar3[1] * 0x101;
      piVar1[2] = (uint)pbVar3[2] * 0x101;
      piVar1 = piVar1 + -4;
      pbVar3 = pbVar3 + 4;
    } while (pbVar3 < (byte *)((int)(undefined4 *)&DAT_1610_04f6 + 1));
    pbVar3 = (byte *)0x4fa;
    piVar1 = (int *)(iVar2 + 0x52);
    local_8 = 10;
    do {
      *piVar1 = (uint)*pbVar3 * 0x101;
      piVar1[1] = (uint)pbVar3[1] * 0x101;
      piVar1[2] = (uint)pbVar3[2] * 0x101;
      pbVar3 = pbVar3 + 4;
      piVar1 = piVar1 + -4;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}


