
/* ==== FUN_1338_0744 @ 1338:0744 ==== 
 * signature: undefined __stdcall16far FUN_1338_0744(void)
 * body: 1338:0744-1338:0772;1338:0774-1338:0854
 */

void __stdcall16far FUN_1338_0744(int param_1,int param_2)

{
  uint *unaff_CS;
  uint *puVar1;
  uint *puVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  
  *(undefined2 *)&DAT_1610_05aa = 0;
  *(undefined2 *)&DAT_1610_2d42 = 0;
  *(undefined2 *)0x7a8 = 0;
  *(undefined2 *)0x5ac = 0;
  if (*(int *)&DAT_1610_2690 == 0) {
    if (*(int *)&DAT_1610_268e != 0) goto code_r0x133807a5;
    if (*(int *)&DAT_1610_2d30 != 3) {
      unaff_CS = (uint *)&UINT_1610_1740;
      ENDDOC();
      goto code_r0x133807a5;
    }
    uVar3 = 0xb;
  }
  else {
    if (*(int *)&DAT_1610_2d30 != 3) {
      ABORTDOC();
      unaff_CS = (uint *)&UINT_1610_1740;
      goto code_r0x133807a5;
    }
    uVar3 = 2;
  }
  ESCAPE(unaff_CS,0,0,0,0,0,uVar3);
  unaff_CS = (uint *)&UINT_1610_1740;
code_r0x133807a5:
  FUN_1338_0346();
  if (*(long *)0x5b8 != 0) {
    if ((*(long *)0x5b8 != 0) && ((*(byte *)&DAT_1610_0021 & 2) == 0)) {
      (*(code *)*(undefined2 *)&DAT_1610_2990)(unaff_CS,*(undefined4 *)0x5b8);
    }
    *(undefined4 *)0x5b8 = 0;
  }
  if (param_2 != 0 || param_1 != 0) {
    if (*(uint *)&DAT_1610_2d60 < 3) {
      unaff_CS = (uint *)0x1360;
      FUN_1360_0dae(param_1,param_2);
    }
    else {
      unaff_CS = (uint *)0x1250;
      FUN_1250_00f0(param_1,param_2);
    }
    if (*(char *)(param_1 + 0xb0) != '\0') {
      unaff_CS = (uint *)0x1138;
      FUN_1138_005a(param_1,param_2);
    }
  }
  puVar1 = unaff_CS;
  if (*(int *)&DAT_1610_05b2 != 0) {
    puVar1 = (uint *)&UINT_1610_1740;
    DELETEDC(unaff_CS,*(undefined2 *)&DAT_1610_05b2);
    *(undefined2 *)&DAT_1610_05b2 = 0;
  }
  puVar2 = puVar1;
  if (*(int *)&DAT_1610_05b0 != 0) {
    puVar2 = (uint *)&UINT_1610_1740;
    DELETEDC(puVar1,*(undefined2 *)&DAT_1610_05b0);
    *(undefined2 *)&DAT_1610_05b0 = 0;
  }
  *(undefined2 *)&DAT_1610_05a4 = 0;
  *(undefined2 *)&DAT_1610_05a2 = 0;
  *(undefined2 *)&DAT_1610_05a6 = 0;
  *(undefined2 *)&DAT_1610_05c6 = 1;
  SETFOCUS(puVar2,*(undefined2 *)&DAT_1610_2d14);
  return;
}


