
/* ==== FUN_1500_6f74 @ 1500:6f74 ==== 
 * signature: undefined __stdcall16far FUN_1500_6f74(void)
 * body: 1500:6f74-1500:6fae;1500:6fb0-1500:6ff5
 */

void __stdcall16far FUN_1500_6f74(long param_1,undefined4 param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  undefined2 unaff_SS;
  byte local_10c;
  char local_10b [261];
  long local_6;
  
  FUN_1500_673c();
  if (local_10c == 0xff) {
    pcVar3 = local_10b;
    uVar2 = 0xffff;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar1 = pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (*pcVar1 != '\0');
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)local_10c;
  }
  local_6 = (long)(int)uVar2;
  if ((param_1._2_2_ <= (int)uVar2 >> 0xf) &&
     ((param_1._2_2_ < (int)uVar2 >> 0xf || ((uint)param_1 < uVar2)))) {
    local_6 = param_1;
  }
  FUN_1120_0d42(local_6,param_2,local_10b,unaff_SS);
  *(undefined1 *)((int)local_6 + (int)param_2) = 0;
  return;
}


