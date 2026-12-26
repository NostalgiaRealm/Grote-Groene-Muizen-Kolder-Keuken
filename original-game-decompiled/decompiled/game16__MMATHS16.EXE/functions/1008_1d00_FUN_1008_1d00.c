
/* ==== FUN_1008_1d00 @ 1008:1d00 ==== 
 * signature: undefined __cdecl16far FUN_1008_1d00(void)
 * body: 1008:1d00-1008:1d74;1008:1d76-1008:1da4;1008:1da6-1008:1e74;1008:1e76-1008:1ec0
 */

void __cdecl16far
FUN_1008_1d00(char *param_1,char *param_2,undefined1 *param_3,undefined4 param_4,undefined1 *param_5
             )

{
  char *pcVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 local_12;
  char *local_c;
  int local_a;
  char *local_8;
  int local_6;
  
  local_a = 0;
  local_c = (char *)0x0;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar1 = (char *)param_1;
  if ((*param_1 == '\0') || (pcVar1[1] != ':')) {
    if (param_2._2_2_ != 0 || (char *)param_2 != (char *)0x0) {
      *param_2 = '\0';
    }
  }
  else {
    if (param_2._2_2_ != 0 || (char *)param_2 != (char *)0x0) {
      *param_2 = *param_1;
      ((char *)param_2)[1] = pcVar1[1];
      ((char *)param_2)[2] = '\0';
    }
    param_1 = (char *)CONCAT22(uVar2,pcVar1 + 2);
  }
  local_6 = 0;
  local_8 = (char *)0x0;
  local_12 = param_1;
  while( true ) {
    iVar3 = (int)((ulong)local_12 >> 0x10);
    pcVar1 = (char *)local_12;
    if (*local_12 == '\0') break;
    if ((*local_12 == '/') || (*local_12 == '\\')) {
      local_8 = pcVar1 + 1;
      local_6 = iVar3;
    }
    else if (*local_12 == '.') {
      local_c = pcVar1;
      local_a = iVar3;
    }
    local_12 = (char *)CONCAT22(iVar3,pcVar1 + 1);
  }
  if (local_6 == 0 && local_8 == (char *)0x0) {
    if (param_3._2_2_ != 0 || (undefined1 *)param_3 != (undefined1 *)0x0) {
      *param_3 = 0;
    }
  }
  else {
    if (param_3._2_2_ != 0 || (undefined1 *)param_3 != (undefined1 *)0x0) {
      iVar3 = (int)local_8 - (int)(char *)param_1;
      if (0xff < iVar3) {
        iVar3 = 0xff;
      }
      FUN_1008_451a((undefined1 *)param_3,param_3._2_2_,(char *)param_1,param_1._2_2_,iVar3);
      ((undefined1 *)param_3)[iVar3] = 0;
    }
    param_1 = (char *)CONCAT22(local_6,local_8);
  }
  if ((local_a != 0 || local_c != (char *)0x0) && ((char *)param_1 <= local_c)) {
    if (param_4._2_2_ != 0 || (int)param_4 != 0) {
      iVar3 = (int)local_c - (int)(char *)param_1;
      if (0xff < iVar3) {
        iVar3 = 0xff;
      }
      FUN_1008_451a((int)param_4,param_4._2_2_,(char *)param_1,param_1._2_2_,iVar3);
      *(undefined1 *)((int)param_4 + iVar3) = 0;
    }
    if (param_5._2_2_ == 0 && (undefined1 *)param_5 == (undefined1 *)0x0) {
      return;
    }
    iVar3 = (int)pcVar1 - (int)local_c;
    if (0xff < iVar3) {
      iVar3 = 0xff;
    }
    FUN_1008_451a((undefined1 *)param_5,param_5._2_2_,local_c,local_a,iVar3);
    ((undefined1 *)param_5)[iVar3] = 0;
    return;
  }
  if (param_4._2_2_ != 0 || (int)param_4 != 0) {
    iVar3 = (int)pcVar1 - (int)(char *)param_1;
    if (0xff < iVar3) {
      iVar3 = 0xff;
    }
    FUN_1008_451a((int)param_4,param_4._2_2_,(char *)param_1,param_1._2_2_,iVar3);
    *(undefined1 *)((int)param_4 + iVar3) = 0;
  }
  if (param_5._2_2_ != 0 || (undefined1 *)param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  return;
}


