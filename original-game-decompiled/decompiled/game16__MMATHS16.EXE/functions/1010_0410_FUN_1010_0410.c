
/* ==== FUN_1010_0410 @ 1010:0410 ==== 
 * signature: undefined __cdecl16far FUN_1010_0410(void)
 * body: 1010:0410-1010:0445
 */

undefined2 __cdecl16far FUN_1010_0410(void)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 unaff_SS;
  ulong uVar3;
  
  uVar3 = GETTICKCOUNT();
  uVar2 = (uint)(uVar3 >> 0x10);
  puVar1 = (undefined2 *)*(undefined4 *)&DAT_1610_28f8;
  *puVar1 = (int)(((ulong)((uVar2 >> 3 & 1) != 0) << 0x10 |
                  ((ulong)((uVar2 >> 2 & 1) != 0) << 0x10 |
                  ((ulong)((uVar2 >> 1 & 1) != 0) << 0x10 |
                  (ulong)(CONCAT12((uVar3 & 0x10000) != 0,(int)uVar3) >> 1)) >> 1) >> 1) >> 1);
  ((undefined2 *)puVar1)[1] = uVar2 >> 4;
  return *(undefined2 *)*(undefined4 *)&DAT_1610_28f8;
}


