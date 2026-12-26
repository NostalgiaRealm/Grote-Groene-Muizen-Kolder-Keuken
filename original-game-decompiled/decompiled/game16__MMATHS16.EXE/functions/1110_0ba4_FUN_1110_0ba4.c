
/* ==== FUN_1110_0ba4 @ 1110:0ba4 ==== 
 * signature: undefined __stdcall16far FUN_1110_0ba4(void)
 * body: 1110:0ba4-1110:0c7c
 */

void __stdcall16far
FUN_1110_0ba4(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_22 [26];
  char local_8;
  char local_3;
  
  local_3 = FUN_1110_039c();
  if (*(char *)((int)DAT_1610_29f0 + 0x393) == '\0') {
    if (local_3 == '\0') {
      cVar1 = FUN_1020_0f0a(param_3,(int)(undefined2 *)&DAT_1610_1454 + (int)param_4);
      if (cVar1 != '\0') {
        if (DAT_1610_0d56 == 0x19) {
          uVar2 = 0x1e;
        }
        else {
          uVar2 = 0x1a;
        }
        FUN_1010_0db0(local_22,unaff_SS,param_4,0x70d4,0x1608,uVar2,param_3);
        local_3 = local_8;
      }
    }
    if (*(char *)((int)DAT_1610_29f0 + 0x393) == '\0') {
      if (local_3 == '\0') {
        local_3 = FUN_1060_0d0e(DAT_1610_0d56,param_2);
      }
      if (*(char *)((int)DAT_1610_29f0 + 0x393) == '\0') {
        if (local_3 == '\0') {
          local_3 = FUN_1060_0d0e(DAT_1610_0d56,param_1);
        }
        uVar2 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
        if (((*(char *)((int)DAT_1610_29f0 + 0x393) == '\0') && (local_3 == '\0')) &&
           (*(char *)((int)DAT_1610_29f0 + 0x47) == '\0')) {
          FUN_1038_008c();
        }
      }
    }
  }
  *(undefined1 *)((int)DAT_1610_29f0 + 0x3bd) = 1;
  return;
}


