
/* ==== FUN_1510_1fb4 @ 1510:1fb4 ==== 
 * signature: undefined __stdcall16far FUN_1510_1fb4(void)
 * body: 1510:1fb4-1510:1fc4;1510:1fc6-1510:204c;1510:204e-1510:205c;1510:205e-1510:20d7
 */

void __stdcall16far
FUN_1510_1fb4(char param_1,char param_2,undefined4 param_3,undefined2 *param_4,undefined2 param_5,
             long param_6)

{
  char cVar1;
  undefined2 unaff_SS;
  byte *pbVar2;
  long local_14;
  undefined4 local_10;
  undefined1 local_c [2];
  ulong local_a;
  
  if (param_6 < 2) {
LAB_1510_20ce:
    FUN_1500_64f4();
    return;
  }
  local_14 = (long)(int)param_4[6];
  local_10 = *(long *)(param_4 + 7);
  FUN_10d8_0c0c(&local_14,unaff_SS);
  if ((local_14 != 8) || (local_10 < 0x2b)) goto LAB_1510_20ce;
  pbVar2 = (byte *)FUN_1060_0b22(local_c,unaff_SS,0,(uint)local_10,param_3);
  if (pbVar2 == (byte *)0x0) {
    local_a = 0;
    if (param_2 == '\0') {
      if ((local_10._2_2_ != 0) ||
         (((uint)local_10 != 0x96 &&
          ((0x96 < (uint)local_10 ||
           (((cVar1 = (char)local_10, cVar1 != '[' && (cVar1 != 'u')) && (cVar1 != -0x7e))))))))
      goto LAB_1510_20b6;
    }
    else if (((local_10._2_2_ != 0) || ((uint)local_10 < 0x5a)) ||
            ((1 < (uint)local_10 - 0x5a && (uint)local_10 != 0x5c &&
             (((uint)local_10 != 0x82 &&
              (((uint)local_10 - 0x82 < 0x14 || ((uint)local_10 != 0x96 && (uint)local_10 != 0x97)))
              ))))) goto LAB_1510_20b6;
    local_a = 1;
    goto LAB_1510_20b6;
  }
  local_a = (ulong)CONCAT12(0xfffe < (*pbVar2 & 0xf),(*pbVar2 & 0xf) + 1);
  if (*(int *)((byte *)pbVar2 + 6) < 0) {
    if (param_2 != '\0') goto LAB_1510_2041;
  }
  else {
    if (local_10 == 0x5a) goto LAB_1510_20b6;
    param_1 = param_1 - param_2;
LAB_1510_2041:
    if (param_1 == '\0') goto LAB_1510_20b6;
  }
  local_a = 0;
LAB_1510_20b6:
  *param_4 = 4;
  *(ulong *)(param_4 + 1) = local_a;
  return;
}


