
/* ==== FUN_1100_148a @ 1100:148a ==== 
 * signature: undefined __cdecl16far FUN_1100_148a(void)
 * body: 1100:148a-1100:153c
 */

void __cdecl16far FUN_1100_148a(void)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  
  DAT_1610_2bec = (undefined2 *)FUN_1078_14be(0xc);
  puVar1 = (undefined1 *)*DAT_1610_2bec;
  uVar2 = ((undefined2 *)DAT_1610_2bec)[1];
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[3] = 1;
  puVar1[2] = 0;
  puVar1[5] = 0;
  puVar1[6] = 8;
  puVar1[4] = 0;
  puVar1[6] = *(undefined1 *)0x7548;
  *(undefined4 *)(puVar1 + 8) = 0;
  if ((*(byte *)0x754c & 4) != 0) {
    *(undefined2 *)(puVar1 + 8) = 1;
    *(undefined2 *)(puVar1 + 10) = 0;
  }
  if ((DAT_1608_754c & 0x10) != 0) {
    puVar1[10] = puVar1[10] | 1;
  }
  if ((DAT_1608_754c & 2) != 0) {
    puVar1[2] = 1;
  }
  if ((DAT_1608_754c & 1) == 0) {
    puVar1[3] = 0;
  }
  return;
}


