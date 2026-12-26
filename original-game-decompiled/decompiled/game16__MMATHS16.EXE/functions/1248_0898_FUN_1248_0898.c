
/* ==== FUN_1248_0898 @ 1248:0898 ==== 
 * signature: undefined __stdcall16far FUN_1248_0898(void)
 * body: 1248:0898-1248:08d1
 */

void __stdcall16far FUN_1248_0898(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  uint *unaff_CS;
  uint *puVar2;
  
  uVar1 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  puVar2 = unaff_CS;
  if (*(int *)((int)DAT_1610_07f2 + 0x3e) != 2) {
    *(undefined2 *)((int)DAT_1610_07f2 + 0x3e) = 2;
    puVar2 = (uint *)&UINT_1610_1740;
    SETBKMODE(unaff_CS,*(undefined2 *)((int)DAT_1610_07f2 + 0x3e));
  }
  POLYPOLYGON(puVar2,param_1,param_2);
  return;
}


