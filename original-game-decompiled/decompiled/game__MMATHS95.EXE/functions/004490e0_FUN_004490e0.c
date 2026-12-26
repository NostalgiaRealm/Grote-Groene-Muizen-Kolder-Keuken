
/* ==== FUN_004490e0 @ 004490e0 ==== 
 * signature: undefined __stdcall FUN_004490e0(void)
 * body: 004490e0-00449157
 */

void FUN_004490e0(void)

{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  int local_8;
  int local_4;
  
  local_8 = 4;
  local_4 = 0;
  piVar3 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  if (*piVar3 == 1) {
    iVar1 = FUN_00410d10((uint *)piVar3[1]);
    pbVar2 = (byte *)FUN_00401360((uint *)piVar3[1]);
    local_4 = FUN_00441d40(pbVar2,(int)(pbVar2 + iVar1 + -1));
    FUN_00401390((uint *)piVar3[1]);
  }
  FUN_004106f0(&local_8);
  return;
}


