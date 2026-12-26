
/* ==== FUN_10003c30 @ 10003c30 ==== 
 * signature: int __cdecl FUN_10003c30(char * param_1)
 * body: 10003c30-10003d35
 */

int __cdecl FUN_10003c30(char *param_1)

{
  char cVar1;
  int iVar2;
  char local_28 [16];
  undefined4 local_18;
  undefined1 local_14;
  undefined4 local_10;
  undefined1 local_c;
  char local_8 [4];
  char local_4 [4];
  
  local_14 = DAT_100177a4;
  local_10 = DAT_100177a8;
  local_c = DAT_100177ac;
  local_8 = (char  [4])s_thick_100177b0._0_4_;
  local_4._0_2_ = s_thick_100177b0._4_2_;
  iVar2 = 0;
  for (; ((cVar1 = *param_1, cVar1 == ' ' || (cVar1 == '\t')) && (cVar1 != '\0'));
      param_1 = param_1 + 1) {
  }
  cVar1 = *param_1;
  local_18 = DAT_100177a0;
  do {
    if (cVar1 == '\0') {
LAB_10003cc1:
      if (iVar2 < 0x10) {
        local_28[iVar2] = '\0';
      }
LAB_10003ccb:
      local_28[0xf] = 0;
      iVar2 = __strcmpi((char *)&local_18,local_28);
      if (iVar2 == 0) {
        return -0x80000000;
      }
      iVar2 = __strcmpi((char *)&local_10,local_28);
      if (iVar2 == 0) {
        return -0x7f800000;
      }
      iVar2 = __strcmpi(local_8,local_28);
      return (-(uint)(iVar2 == 0) & 0x400000) + 0x80000000;
    }
    if (0xf < iVar2) goto LAB_10003ccb;
    cVar1 = *param_1;
    if ((cVar1 == ' ') || (cVar1 == '\t')) {
      local_28[iVar2] = '\0';
      goto LAB_10003cc1;
    }
    local_28[iVar2] = cVar1;
    param_1 = param_1 + 1;
    iVar2 = iVar2 + 1;
    cVar1 = *param_1;
  } while( true );
}


