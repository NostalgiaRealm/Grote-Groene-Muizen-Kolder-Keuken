
/* ==== FUN_1350_0546 @ 1350:0546 ==== 
 * signature: undefined __cdecl16far FUN_1350_0546(void)
 * body: 1350:0546-1350:05ca
 */

undefined2 __cdecl16far FUN_1350_0546(void)

{
  undefined2 unaff_SS;
  undefined4 *puVar1;
  
  FUN_1368_0142(0x1610);
  puVar1 = (undefined4 *)FUN_1130_05c4(10);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined2 *)*puVar1 = 10;
    *(undefined2 *)((int)*puVar1 + 4) = 0;
    *(undefined2 *)((int)*puVar1 + 8) = 0;
    *(undefined2 *)((int)*puVar1 + 2) = 0;
    *(undefined2 *)((int)*puVar1 + 6) = 0;
  }
  *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0xe4) = 0;
  *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 100) = puVar1;
  return *(undefined2 *)((int)*(undefined4 *)&DAT_1610_2944 + 100);
}


