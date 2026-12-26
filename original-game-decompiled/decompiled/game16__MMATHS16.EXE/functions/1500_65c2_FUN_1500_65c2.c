
/* ==== FUN_1500_65c2 @ 1500:65c2 ==== 
 * signature: undefined __stdcall16far FUN_1500_65c2(void)
 * body: 1500:65c2-1500:65e6;1500:65e8-1500:6636;1500:6638-1500:663f
 */

uint __stdcall16far FUN_1500_65c2(undefined2 *param_1,long *param_2,undefined2 param_3)

{
  char *pcVar1;
  uint in_AX;
  undefined2 uVar2;
  uint uVar3;
  char *pcVar4;
  undefined2 unaff_SS;
  byte local_108;
  char local_107 [261];
  
  if (*param_2 == 8) {
    uVar2 = (undefined2)param_2[1];
  }
  else {
    if (*param_2 != 1) {
      return in_AX & 0xff00;
    }
    FUN_1080_0f3a(&local_108,unaff_SS,param_2[1]);
    if (local_108 == 0xff) {
      pcVar4 = local_107;
      uVar3 = 0xffff;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar1 = pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (*pcVar1 != '\0');
      uVar3 = ~uVar3 - 1;
    }
    else {
      uVar3 = (uint)local_108;
    }
    uVar2 = FUN_1500_6ff6((long)(int)uVar3,local_107,unaff_SS);
  }
  *param_1 = uVar2;
  return (uint)CONCAT31((uint3)(byte)((uint)uVar2 >> 8),1);
}


