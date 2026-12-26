
/* ==== FUN_14f8_2bfa @ 14f8:2bfa ==== 
 * signature: undefined __stdcall16far FUN_14f8_2bfa(void)
 * body: 14f8:2bfa-14f8:2c26;14f8:2c28-14f8:2c83
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_14f8_2bfa(int param_1)

{
  char cVar1;
  
  if (DAT_1608_86f0 == 0) {
    DAT_1608_86f0 = param_1;
    DAT_1608_8772 = 0;
    if (param_1 == 1) {
      FUN_1600_5434(0xffffffff);
      return;
    }
    if (*(long *)&DAT_1610_84d8 != 0) {
      if ((*(long *)0x86f8 != 0) &&
         ((*(byte *)((int)*(undefined4 *)*(undefined4 *)0x86f8 + 0x26) & 0x40) == 0)) {
        cVar1 = (*_DAT_1610_84d8)();
        *(bool *)0x8772 = cVar1 == '\0';
      }
    }
  }
  return;
}


