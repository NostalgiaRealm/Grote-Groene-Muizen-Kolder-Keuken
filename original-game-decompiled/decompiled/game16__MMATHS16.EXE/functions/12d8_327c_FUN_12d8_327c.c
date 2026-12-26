
/* ==== FUN_12d8_327c @ 12d8:327c ==== 
 * signature: undefined __stdcall16far FUN_12d8_327c(void)
 * body: 12d8:327c-12d8:3327
 */

void __stdcall16far FUN_12d8_327c(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint *unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_360 [772];
  undefined1 local_5c [82];
  undefined1 local_a [8];
  
  DAT_1610_2d20 = param_2;
  DAT_1610_2d12 = 0;
  puVar3 = (undefined1 *)0x5096;
  uVar2 = 0x500;
  do {
    LOADSTRING(unaff_CS,4,local_a,unaff_SS,uVar2);
    uVar1 = DAT_1610_210c;
    *puVar3 = local_a[0];
    unaff_CS = (uint *)&UINT_1610_1740;
    LOADSTRING((uint *)&UINT_1610_1740,0x40,puVar3 + 2,uVar1,uVar2 + 1);
    puVar3 = puVar3 + 0x48;
    uVar2 = uVar2 + 2;
  } while (uVar2 < 0x504);
  FUN_1298_0e5c(0x5090,0x1608,0x5168,0x1608);
  GETMODULEFILENAME(0x1298,0x104,local_360,unaff_SS);
  FUN_1008_1d00(local_360);
  FUN_12d8_2e46(param_1,local_5c,unaff_SS);
  return;
}


