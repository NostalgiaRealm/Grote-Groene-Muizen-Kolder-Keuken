
/* ==== FUN_1000_6290 @ 1000:6290 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_6290(void)
 * body: 1000:6290-1000:65c8
 */

undefined2 __cdecl16far FUN_1000_6290(void)

{
  int *piVar1;
  undefined2 *puVar2;
  int in_AX;
  undefined2 uVar3;
  int iVar4;
  undefined2 in_DX;
  undefined2 unaff_SS;
  undefined1 local_476 [1024];
  undefined1 local_76 [4];
  int local_72;
  int local_70;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_a;
  undefined2 local_8;
  
  local_8 = *(undefined2 *)(in_AX + 6);
  iVar4 = *(int *)(in_AX + 4);
  if ((*(int *)(iVar4 + 0x4a) == 0) && (*(int *)(iVar4 + 0x48) == 0)) {
    uVar3 = 0;
  }
  else {
    local_a = in_DX;
    SMACKSUMMARY((uint)local_76,unaff_SS,CONCAT22(*(int *)(iVar4 + 0x4a),*(int *)(iVar4 + 0x48)));
    if (local_70 == 0 && local_72 == 0) {
      _WSPRINTF();
    }
    else {
      FUN_1000_65d0();
      FUN_1000_6610();
      _WSPRINTF();
    }
    FUN_1000_65d0();
    FUN_1000_6610();
    FUN_1000_65d0();
    FUN_1000_6610();
    FUN_1000_0290();
    FUN_1000_65d0();
    FUN_1000_0290();
    FUN_1000_6610();
    FUN_1000_0290();
    FUN_1000_65d0();
    FUN_1000_0290();
    FUN_1000_6610();
    FUN_1000_0290();
    FUN_1000_65d0();
    FUN_1000_0290();
    FUN_1000_6610();
    FUN_1000_0290();
    FUN_1000_65d0();
    FUN_1000_0290();
    FUN_1000_6610();
    FUN_1000_65d0();
    FUN_1000_6610();
    FUN_1000_6610();
    local_12 = *(undefined2 *)(iVar4 + 0x88);
    local_10 = *(undefined2 *)(iVar4 + 0x8a);
    FUN_1000_0290();
    FUN_1000_65d0();
    local_10 = *(undefined2 *)(iVar4 + 0x88);
    FUN_1000_0290();
    FUN_1000_6610();
    iVar4 = _WSPRINTF((char *)s__SmackClose_4_1018_1018 + 8,local_476);
    if (0x400 < iVar4) {
      return 2;
    }
    piVar1 = (int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24);
    uVar3 = *(undefined2 *)(*(int *)(in_AX + 4) + 0x26);
    puVar2 = (undefined2 *)(*piVar1 + 100);
    uVar3 = (*(code *)*puVar2)((char *)s__SmackClose_4_1018_1018 + 8,piVar1,uVar3,local_476);
  }
  return uVar3;
}


