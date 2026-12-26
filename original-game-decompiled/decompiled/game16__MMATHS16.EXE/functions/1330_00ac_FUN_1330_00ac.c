
/* ==== FUN_1330_00ac @ 1330:00ac ==== 
 * signature: undefined __cdecl16far FUN_1330_00ac(void)
 * body: 1330:00ac-1330:0100
 */

void __cdecl16far FUN_1330_00ac(void)

{
  undefined2 uVar1;
  undefined2 in_DX;
  undefined2 uVar2;
  
  if ((*(int *)((int)DAT_1610_2944 + 6) < 0) && (DAT_1610_01a0 == 0)) {
    uVar1 = FUN_10f0_0226();
    uVar2 = DAT_1610_1e54;
    *(undefined2 *)0x902e = uVar1;
    *(undefined2 *)0x9030 = in_DX;
    uVar2 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
    DAT_1610_01a0 = *(long *)((int)DAT_1610_2944 + 0x3e);
    *(undefined4 *)((int)DAT_1610_2944 + 0x3e) = 0;
    FUN_10f0_07ca(*(undefined4 *)0x902e);
    FUN_10f0_070c(DAT_1610_2950);
  }
  return;
}


