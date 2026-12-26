
/* ==== FUN_1520_0bfe @ 1520:0bfe ==== 
 * signature: undefined __stdcall16far FUN_1520_0bfe(void)
 * body: 1520:0bfe-1520:0cf0
 */

void __stdcall16far FUN_1520_0bfe(char param_1)

{
  char cVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 local_e [2];
  long local_a;
  int local_6;
  int local_4;
  
  cVar1 = FUN_11c0_1010(local_e,unaff_SS,4,2);
  if (cVar1 != '\0') {
    if (*(int *)0x8784 < 3) {
      iVar2 = FUN_1568_07e2();
      local_a = (long)(iVar2 * 0xf);
    }
    else {
      cVar1 = FUN_11c0_1010(&local_a,unaff_SS,4,3);
      if (cVar1 == '\0') {
        return;
      }
    }
    if (local_a < 1) {
      local_a = 1;
    }
    iVar2 = 0xff;
    if ((param_1 != '\0') && (iVar2 = FUN_1588_0110(local_e[0]), iVar2 < 1)) {
      iVar2 = 1;
    }
    local_6 = (int)(local_a / (long)iVar2);
    if (local_6 < 1) {
      local_6 = 1;
    }
    local_4 = (int)((long)(local_6 * iVar2) / local_a);
    iVar2 = local_4;
    if (local_4 < 1) {
      iVar2 = 1;
    }
    if (param_1 != '\0') {
      iVar2 = -iVar2;
    }
    FUN_1588_001c(iVar2,local_6,local_6 >> 0xf,local_e[0]);
    FUN_1060_14ac(0,0);
  }
  return;
}


