
/* ==== FUN_0041f3b0 @ 0041f3b0 ==== 
 * signature: uint __fastcall FUN_0041f3b0(LPCVOID param_1)
 * body: 0041f3b0-0041f3d0
 */

uint __fastcall FUN_0041f3b0(LPCVOID param_1)

{
  SIZE_T SVar1;
  _MEMORY_BASIC_INFORMATION local_1c;
  
  SVar1 = VirtualQuery(param_1,&local_1c,0x1c);
  return -(uint)(SVar1 == 0x1c) & local_1c.RegionSize;
}


