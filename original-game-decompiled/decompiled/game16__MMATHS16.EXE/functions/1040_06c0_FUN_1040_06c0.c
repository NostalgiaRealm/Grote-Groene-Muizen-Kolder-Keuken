
/* ==== FUN_1040_06c0 @ 1040:06c0 ==== 
 * signature: undefined __stdcall16far FUN_1040_06c0(void)
 * body: 1040:06c0-1040:0723
 */

void __stdcall16far FUN_1040_06c0(int *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  long local_12;
  long local_e;
  long local_a;
  long local_6;
  
  if ((DAT_1610_286e == '\0') &&
     (uVar1 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10), *(long *)((int)DAT_1610_29f0 + 0x3a6) != 0
     )) {
    local_12 = (long)*param_1;
    local_e = (long)param_1[1];
    local_a = (long)param_1[2];
    local_6 = (long)param_1[3];
    FUN_1548_0308(&local_12,unaff_SS,*(undefined4 *)((int)DAT_1610_29f0 + 0x3a6),DAT_1610_29fc);
  }
  return;
}


