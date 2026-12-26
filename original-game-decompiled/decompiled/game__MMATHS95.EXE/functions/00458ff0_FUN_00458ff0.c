
/* ==== FUN_00458ff0 @ 00458ff0 ==== 
 * signature: LONG __stdcall FUN_00458ff0(short param_1, int param_2, int param_3)
 * body: 00458ff0-00459072
 */

LONG FUN_00458ff0(short param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  LONG LVar3;
  int iVar4;
  LONG local_c;
  int local_8;
  LONG local_4;
  
  bVar1 = false;
  local_4 = 0;
  do {
    uVar2 = FUN_00441b80(param_1,&local_8,4);
    if (uVar2 != 4) {
      return local_4;
    }
    uVar2 = FUN_00441b80(param_1,&local_c,4);
    if (uVar2 != 4) {
      return local_4;
    }
    LVar3 = local_c;
    if (param_3 != 0) {
      LVar3 = FUN_0043ea30((undefined1 *)&local_c);
    }
    if (local_8 == param_2) {
      bVar1 = true;
      local_4 = LVar3;
    }
    else {
      iVar4 = FUN_00459d80(param_1,LVar3,1);
      if (iVar4 == -1) {
        return local_4;
      }
    }
  } while (!bVar1);
  return local_4;
}


