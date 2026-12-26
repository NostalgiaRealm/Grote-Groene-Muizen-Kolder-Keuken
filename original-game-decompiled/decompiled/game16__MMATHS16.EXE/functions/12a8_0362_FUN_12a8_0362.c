
/* ==== FUN_12a8_0362 @ 12a8:0362 ==== 
 * signature: undefined __cdecl16far FUN_12a8_0362(void)
 * body: 12a8:0362-12a8:040e
 */

void __cdecl16far FUN_12a8_0362(void)

{
  undefined2 *puVar1;
  uint uVar2;
  uint *unaff_CS;
  uint *puVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  ulong uVar5;
  
  *(undefined4 *)&DAT_1610_01e2 = 0;
  puVar3 = unaff_CS;
  if (*(int *)&DAT_1610_001e != 0) {
    puVar3 = (uint *)&UINT_1610_1740;
    uVar4 = GETPROCADDRESS(unaff_CS,0x1986,0x1608);
    *(undefined2 *)&DAT_1610_01e2 = (int)uVar4;
    *(undefined2 *)&DAT_1610_01e4 = (int)((ulong)uVar4 >> 0x10);
  }
  uVar5 = GETTICKCOUNT(puVar3);
  uVar2 = (uint)(uVar5 >> 0x10);
  puVar1 = (undefined2 *)*(undefined4 *)&DAT_1610_28f8;
  *puVar1 = (int)(((ulong)((uVar2 >> 3 & 1) != 0) << 0x10 |
                  ((ulong)((uVar2 >> 2 & 1) != 0) << 0x10 |
                  ((ulong)((uVar2 >> 1 & 1) != 0) << 0x10 |
                  (ulong)(CONCAT12((uVar5 & 0x10000) != 0,(int)uVar5) >> 1)) >> 1) >> 1) >> 1);
  ((undefined2 *)puVar1)[1] = uVar2 >> 4;
  *(undefined2 *)*(undefined4 *)&DAT_1610_2908 = 0;
  *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2908 + 2) = 0;
  *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2908 + 6) = 0;
  puVar3 = (uint *)0x15b4;
  do {
    *puVar3 = 0xffff;
    puVar3 = puVar3 + 0xb;
  } while (puVar3 < (uint *)&UINT_1610_1874);
  *(undefined2 *)&DAT_1610_2d08 = 0x80;
  *(undefined2 *)(undefined4 *)&DAT_1610_28f0 = 0;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_28f0 + 2) = 0;
  *(undefined2 *)&DAT_1610_2d0e = 0xffff;
  *(undefined2 *)&DAT_1610_2644 = 0;
  *(undefined2 *)&DAT_1610_2d18 = 0;
  *(undefined2 *)&DAT_1610_2d10 = 0;
  *(undefined2 *)0x2d0c = 0;
  *(undefined2 *)*(undefined4 *)&DAT_1610_2910 = 0xffef;
  return;
}


