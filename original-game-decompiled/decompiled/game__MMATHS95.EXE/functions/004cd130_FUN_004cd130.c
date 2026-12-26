
/* ==== FUN_004cd130 @ 004cd130 ==== 
 * signature: uint __stdcall FUN_004cd130(void)
 * body: 004cd130-004cd162
 */

uint FUN_004cd130(void)

{
  short sVar1;
  uint local_4;
  
  if (DAT_0050ffac == 0) {
    return 0;
  }
  local_4 = DAT_0050ffac;
  sVar1 = FUN_004f49b0((int *)&local_4);
  return -(uint)(sVar1 == 0) & local_4;
}


