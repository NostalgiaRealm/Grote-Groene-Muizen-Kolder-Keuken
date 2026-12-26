
/* ==== FUN_10b8_137c @ 10b8:137c ==== 
 * signature: undefined __stdcall16far FUN_10b8_137c(void)
 * body: 10b8:137c-10b8:13c7
 */

void __stdcall16far FUN_10b8_137c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0xc);
  puVar3 = (undefined4 *)FUN_10b0_0b2e(*(undefined4 *)((int)uVar1 + 0x14),(int)param_1,uVar2);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_10b0_13be(param_1,uVar1,*puVar3);
    FUN_1010_0474(0,puVar3);
  }
  return;
}


