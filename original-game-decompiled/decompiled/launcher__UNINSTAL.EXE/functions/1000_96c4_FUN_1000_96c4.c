
/* ==== FUN_1000_96c4 @ 1000:96c4 ==== 
 * signature: undefined __cdecl16near FUN_1000_96c4(void)
 * body: 1000:96c4-1000:97a4
 */

undefined2 __cdecl16near
FUN_1000_96c4(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_104 [256];
  undefined2 local_4;
  
  if (DAT_1008_03d0 == 0) {
    puVar3 = local_104;
    Ordinal_5();
    uVar1 = FUN_1000_1351(local_104);
    *(int *)(param_4 + 0x100) = (int)*(char *)(param_4 + 0x117);
    Ordinal_6(0x1070,param_4,param_5,param_4 + 0x120,param_5,puVar3);
    local_4 = uVar1;
  }
  else if (((0 < DAT_1008_03d0) && (!SBORROW2(DAT_1008_03d0,1))) && (DAT_1008_03d0 + -1 < 2)) {
    iVar2 = param_5;
    uVar1 = FUN_1000_aa18(DAT_1008_0704,DAT_1008_0706,3,0,2,0,param_1,param_2,param_4 + 0x132,
                          param_5);
    *(undefined2 *)(param_4 + 0x12e) = uVar1;
    *(int *)(param_4 + 0x130) = iVar2;
    if ((*(int *)(param_4 + 0x12e) == -1) && (iVar2 == -1)) {
      local_4 = 1;
    }
    else {
      LSTRCPY(0x1000,param_4 + 0x15e,param_5,param_4);
      *(undefined2 *)(param_4 + 0x100) = *(undefined2 *)(param_4 + 0x132);
      local_4 = 0;
    }
  }
  return local_4;
}


