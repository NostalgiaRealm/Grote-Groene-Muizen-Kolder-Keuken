
/* ==== FUN_1210_0196 @ 1210:0196 ==== 
 * signature: undefined __stdcall16far FUN_1210_0196(void)
 * body: 1210:0196-1210:01b8;1210:01ba-1210:01f7
 */

undefined2 __stdcall16far FUN_1210_0196(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uStack_10;
  undefined4 local_6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar1 = *(uint *)(iVar2 + 4);
  if (((int)uVar1 < 0) || (0x3ce7 < uVar1)) {
    if (((int)uVar1 < 0) || (0x79cf < uVar1)) {
      uVar1 = 0xac44;
    }
    else {
      uVar1 = 0x5622;
    }
    local_6 = (ulong)uVar1;
  }
  else {
    local_6 = CONCAT22((int)uVar1 >> 0xf,0x2b11);
  }
  *(ulong *)(iVar2 + 4) = local_6;
  uStack_10 = (ulong)*(uint *)(iVar2 + 0xc);
  *(long *)(iVar2 + 8) = uStack_10 * local_6;
  return 1;
}


