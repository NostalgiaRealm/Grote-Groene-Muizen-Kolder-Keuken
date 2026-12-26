
/* ==== F34 @ 1010:1a4e ==== 
 * signature: undefined __stdcall16far F34(void)
 * body: 1010:1a4e-1010:1b0c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far F34(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 local_108 [258];
  undefined2 local_6;
  int local_4;
  
  uVar4 = 0x1018;
  if (DAT_1018_0520 != '\x01') {
    uVar3 = *(undefined2 *)((int)param_1 + 0x1a);
    local_6 = uVar3;
    FUN_1010_2256(local_108);
    local_6 = uVar3;
    iVar1 = thunk_FUN_1000_0f30(local_108);
    local_4 = -(iVar1 + 1);
    uVar2 = FUN_1010_2256(local_108);
    local_6 = uVar3;
    FUN_1008_a494(local_108);
    FUN_1008_a4ae(DAT_1018_08dc,_DAT_1018_08de,uVar2,local_6,0x7800,uVar4);
    iVar1 = FUN_1010_5f60(local_108);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


