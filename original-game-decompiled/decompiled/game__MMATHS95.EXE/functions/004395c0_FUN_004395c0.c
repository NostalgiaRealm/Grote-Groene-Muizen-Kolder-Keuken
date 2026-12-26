
/* ==== FUN_004395c0 @ 004395c0 ==== 
 * signature: char __stdcall FUN_004395c0(char param_1, char param_2, short param_3)
 * body: 004395c0-0043979e
 */

char FUN_004395c0(char param_1,char param_2,short param_3)

{
  undefined4 uVar1;
  char local_13;
  char local_11;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_11 = param_2;
  local_13 = '\0';
  if (param_1 != '\0') {
    uVar1 = FUN_00439490(&local_11);
    local_13 = (char)uVar1;
    if (local_13 != '\0') {
      param_3 = param_3 + 1;
    }
  }
  if ((param_3 == 0) && (param_2 == '\0')) {
    FUN_00436b80((byte *)&local_10);
    if ((local_10 == 8) && (local_c == 2)) {
      FUN_00436b80((byte *)&local_8);
      if ((local_8 == 8) && (local_4 == 3)) {
LAB_00439698:
        if (param_2 != '\0') {
          FUN_004398b0(0x43,param_3);
          return local_13;
        }
        FUN_004398b0(0x42,param_3);
        return local_13;
      }
      FUN_00439890(&local_8);
    }
    FUN_00439890(&local_10);
  }
  if (local_11 == '\0') {
    local_8 = 0;
    local_4 = 0;
  }
  else {
    local_8 = 8;
    local_4 = 3;
  }
  if (0 < param_3) goto LAB_00439707;
LAB_0043967a:
  while( true ) {
    FUN_00436b80((byte *)&local_10);
    if ((local_10 == local_8) && (local_c == local_4)) break;
    if (local_10 == 0) {
      FUN_004d55b0(0x28);
      return '\0';
    }
    FUN_00439890(&local_10);
    FUN_00446230(FUN_00445f80);
    if (DAT_005107e8 != 0) {
      return '\0';
    }
    param_3 = param_3 + 1;
LAB_00439707:
    FUN_00436b80((byte *)&local_10);
    if ((local_10 != 8) || (0x2a < local_c)) goto LAB_0043975c;
    if (local_c != 0) goto LAB_00439751;
    if (param_2 != '\0') {
      FUN_004d55b0(0x24);
      return '\0';
    }
    local_8 = 8;
    local_4 = 3;
  }
  goto LAB_00439698;
LAB_00439751:
  if (local_c != 1) {
LAB_0043975c:
    if ((DAT_0051086b == '\0') &&
       (((local_10 != local_8 || (local_c != local_4)) && (param_3 != 1)))) {
      FUN_004d55b0(5);
      return '\0';
    }
    FUN_00439890(&local_10);
  }
  goto LAB_0043967a;
}


