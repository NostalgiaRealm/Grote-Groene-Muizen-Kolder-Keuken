
/* ==== FUN_004f0a50 @ 004f0a50 ==== 
 * signature: undefined4 __stdcall FUN_004f0a50(HWND param_1, LPCSTR param_2, int param_3, char * param_4, LPCSTR param_5)
 * body: 004f0a50-004f0bd3
 */

uint FUN_004f0a50(HWND param_1,LPCSTR param_2,int param_3,char *param_4,LPCSTR param_5)

{
  LPSTR lpString1;
  char cVar1;
  int iVar2;
  char *pcVar3;
  BOOL BVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint uVar5;
  HFILE HVar6;
  undefined4 *puVar7;
  char local_1d8;
  char local_1d7;
  char local_1d6;
  undefined1 local_1d5;
  undefined1 local_1d4 [212];
  CHAR local_100;
  CHAR aCStack_ff [255];
  
  lstrcpyA(&local_100,param_4);
  iVar2 = lstrlenA(&local_100);
  lpString1 = aCStack_ff + iVar2;
  lstrcpyA(lpString1,param_4);
  iVar2 = lstrlenA(lpString1);
  lpString1[iVar2 + 1] = '\0';
  puVar7 = (undefined4 *)local_1d4;
  for (iVar2 = 0x13; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  local_1d4._12_4_ = &local_100;
  local_1d4._4_4_ = param_1;
  local_1d4._28_4_ = param_5;
  local_1d4._0_4_ = 0x4c;
  local_1d4._24_4_ = 1;
  local_1d4._32_4_ = 0x80;
  local_1d4._52_4_ = 0x4804;
  local_1d4._48_4_ = param_2;
  cVar1 = *param_4;
  pcVar3 = param_4;
  while ((cVar1 != '\0' && (*pcVar3 != '.'))) {
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar3;
  }
  if (*pcVar3 != '\0') {
    param_4 = pcVar3 + 1;
  }
  local_1d8 = *param_4;
  local_1d7 = param_4[1];
  local_1d6 = param_4[2];
  local_1d5 = 0;
  CharUpperBuffA(&local_1d8,4);
  local_1d4._60_4_ = &local_1d8;
  iVar2 = FUN_00414960();
  if (iVar2 == 0) {
    local_1d4._52_4_ = local_1d4._52_4_ | 0x200000;
  }
  else {
    local_1d4._52_4_ = local_1d4._52_4_ | 0x80000;
  }
  FUN_004d1a80();
  if (param_3 == 0) {
    local_1d4._52_4_ = local_1d4._52_4_ | 0x1000;
    BVar4 = GetOpenFileNameA((LPOPENFILENAMEA)local_1d4);
    if (BVar4 == 0) {
      FUN_004d1a90();
      return CONCAT22(extraout_var_00,0xffff);
    }
  }
  else {
    local_1d4._52_4_ = local_1d4._52_4_ | 2;
    BVar4 = GetSaveFileNameA((LPOPENFILENAMEA)local_1d4);
    if (BVar4 == 0) {
      FUN_004d1a90();
      return CONCAT22(extraout_var,0xffff);
    }
  }
  uVar5 = FUN_004d1a90();
  if (param_5 != (LPCSTR)0x0) {
    HVar6 = OpenFile(param_5,(LPOFSTRUCT)(local_1d4 + 0x4c),0x4000);
    uVar5 = CONCAT22((short)((uint)HVar6 >> 0x10),1);
    if (HVar6 != -1) {
      return uVar5;
    }
  }
  return uVar5 & 0xffff0000;
}


