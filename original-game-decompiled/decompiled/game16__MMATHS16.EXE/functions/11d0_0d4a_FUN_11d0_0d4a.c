
/* ==== FUN_11d0_0d4a @ 11d0:0d4a ==== 
 * signature: undefined __stdcall16far FUN_11d0_0d4a(void)
 * body: 11d0:0d4a-11d0:0e36
 */

void __stdcall16far FUN_11d0_0d4a(char param_1)

{
  int iVar1;
  char cVar2;
  undefined1 extraout_AH;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 local_6;
  
  if ((*(byte *)((int)*(undefined4 *)*(undefined4 *)0x86f8 + 0x26) & 0x40) == 0) {
    local_6 = (int *)CONCAT22(DAT_1610_2118,(int *)0x86f0);
    iVar1 = *(int *)0x86f0;
    while (((iVar1 == 0 && (cVar2 = FUN_11d0_11ec(DAT_1608_86f2), cVar2 == '\0')) &&
           (cVar2 = FUN_11d0_0d2a(), cVar2 != '\0'))) {
      if ((*local_6 != 0) && (*(char *)0x8772 != '\0')) {
        *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x8750 + 8) = *(undefined4 *)0x8758;
        *local_6 = 0;
      }
      if (param_1 == '\0') break;
      if (*local_6 == 0) {
        FUN_11d0_1206(DAT_1608_86f2);
      }
      iVar1 = *local_6;
    }
  }
  else {
    FUN_1228_11f4(0xf68,0x1228);
    if (*(int *)0x86f0 != 0) {
      return;
    }
    FUN_11e8_0a00(0x420001);
    uVar4 = CONCAT11(extraout_AH,*(undefined1 *)0x86ee);
    uVar3 = FUN_1158_12c8(0x23);
    FUN_11e8_0a00(uVar3,uVar4);
  }
  FUN_11d0_135a();
  FUN_11d0_051c();
  return;
}


