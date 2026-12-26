
/* ==== FUN_11d0_0220 @ 11d0:0220 ==== 
 * signature: undefined __cdecl16far FUN_11d0_0220(void)
 * body: 11d0:0220-11d0:025f
 */

undefined4 * __cdecl16far FUN_11d0_0220(void)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_10c8_0472();
  FUN_1120_0e94(0x4a,CONCAT22((int)((ulong)*puVar2 >> 0x10),(int)*puVar2 + 0x12));
  puVar1 = (undefined2 *)*puVar2;
  *puVar1 = 0x57d0;
  ((undefined2 *)puVar1)[1] = 0x1608;
  return (undefined4 *)puVar2;
}


