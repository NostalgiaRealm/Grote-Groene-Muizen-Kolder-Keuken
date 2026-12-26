
/* ==== FUN_1330_0056 @ 1330:0056 ==== 
 * signature: undefined __cdecl16far FUN_1330_0056(void)
 * body: 1330:0056-1330:00aa
 */

void __cdecl16far FUN_1330_0056(void)

{
  undefined2 uVar1;
  undefined2 in_DX;
  undefined2 uVar2;
  
  if ((*(int *)((int)DAT_1610_2944 + 6) < 0) && (DAT_1610_01a4 == 0)) {
    uVar1 = FUN_10f0_0226();
    uVar2 = DAT_1610_1e54;
    *(undefined2 *)0x902a = uVar1;
    *(undefined2 *)0x902c = in_DX;
    uVar2 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
    DAT_1610_01a4 = *(long *)((int)DAT_1610_2944 + 0x3a);
    *(undefined4 *)((int)DAT_1610_2944 + 0x3a) = 0;
    FUN_10f0_17d6(*(undefined4 *)0x902a);
    FUN_10b8_05e8(DAT_1610_2950);
  }
  return;
}


