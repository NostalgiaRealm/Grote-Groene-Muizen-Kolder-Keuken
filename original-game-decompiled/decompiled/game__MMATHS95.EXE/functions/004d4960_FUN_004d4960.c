
/* ==== FUN_004d4960 @ 004d4960 ==== 
 * signature: undefined __stdcall FUN_004d4960(void)
 * body: 004d4960-004d498f
 */

void FUN_004d4960(void)

{
  ushort *puVar1;
  
  puVar1 = FUN_0040ff10(DAT_00510804,0x3d,'\x01',(ushort *)0x0);
  if (puVar1 != (ushort *)0x0) {
    puVar1[0] = 4;
    puVar1[1] = 0;
    puVar1[2] = 1;
    puVar1[3] = 0;
    *(undefined2 *)(*DAT_005107f0 + 0x3c) = 1;
  }
  return;
}


