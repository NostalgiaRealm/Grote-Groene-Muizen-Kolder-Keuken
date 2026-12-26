
/* ==== FUN_1000_94e4 @ 1000:94e4 ==== 
 * signature: undefined __cdecl16near FUN_1000_94e4(void)
 * body: 1000:94e4-1000:9591
 */

int __cdecl16near FUN_1000_94e4(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int extraout_DX;
  undefined1 local_104 [256];
  int local_4;
  
  FUN_1000_9654(param_1,param_2,0);
  if (DAT_1008_03d0 == 0) {
    Ordinal_5();
    iVar1 = FUN_1000_1162(local_104);
  }
  else {
    iVar1 = local_4;
    if (((0 < DAT_1008_03d0) && (!SBORROW2(DAT_1008_03d0,1))) && (DAT_1008_03d0 + -1 < 2)) {
      iVar1 = extraout_DX;
      iVar2 = FUN_1000_aa18(DAT_1008_06f8,DAT_1008_06fa,1,0,1,0,param_1,param_2);
      if (iVar1 == 0 && iVar2 == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = 0;
      }
    }
  }
  if (((DAT_1008_03f4 != 0) && (iVar1 == 0)) && (DAT_1008_03c6 != 0 || DAT_1008_03c4 != 0)) {
    FUN_1000_aa18(DAT_1008_03c4,DAT_1008_03c6,3,0,4,0,0x10,0,1,0,param_1,param_2,0,0);
  }
  return iVar1;
}


