
/* ==== FUN_00422180 @ 00422180 ==== 
 * signature: undefined4 __stdcall FUN_00422180(void)
 * body: 00422180-004221c1
 */

undefined4 FUN_00422180(void)

{
  undefined4 *puVar1;
  ushort local_8;
  ushort uStack_6;
  
  puVar1 = (undefined4 *)**(int **)(DAT_00512fec + 8);
  uStack_6 = (ushort)((uint)*puVar1 >> 0x10);
  if (uStack_6 <= *(ushort *)(puVar1 + 1)) {
    uStack_6 = *(ushort *)(puVar1 + 1);
  }
  local_8 = (ushort)*puVar1;
  if (uStack_6 <= local_8) {
    uStack_6 = local_8;
  }
  return CONCAT31((int3)(CONCAT22((short)((uint)puVar1 >> 0x10),uStack_6) >> 8),
                  (char)(uStack_6 >> 8));
}


