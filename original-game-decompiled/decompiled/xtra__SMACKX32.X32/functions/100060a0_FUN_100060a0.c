
/* ==== FUN_100060a0 @ 100060a0 ==== 
 * signature: bool __cdecl FUN_100060a0(int param_1)
 * body: 100060a0-100060db
 */

bool __cdecl FUN_100060a0(int param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  
  uVar2 = 0;
  iVar1 = 0x100;
  pbVar3 = (byte *)(param_1 + 0x3c);
  do {
    uVar2 = uVar2 + (uint)pbVar3[2] + (uint)pbVar3[1] + (uint)*pbVar3;
    iVar1 = iVar1 + -1;
    pbVar3 = pbVar3 + 4;
  } while (iVar1 != 0);
  return uVar2 < 800;
}


