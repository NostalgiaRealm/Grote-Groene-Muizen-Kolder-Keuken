
/* ==== FUN_004531d0 @ 004531d0 ==== 
 * signature: uint __stdcall FUN_004531d0(void)
 * body: 004531d0-004531e7
 */

uint FUN_004531d0(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_1;
  
  puVar2 = &local_1;
  uVar1 = (*DAT_00514160)(puVar2,1);
  return CONCAT31((int3)((uint)uVar1 >> 8),(char)((uint)puVar2 >> 0x18));
}


