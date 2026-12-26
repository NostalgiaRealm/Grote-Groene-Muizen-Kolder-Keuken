
/* ==== FUN_004ffd35 @ 004ffd35 ==== 
 * signature: uint __cdecl FUN_004ffd35(char param_1)
 * body: 004ffd35-004ffd46
 */

uint __cdecl FUN_004ffd35(char param_1)

{
  DWORD DVar1;
  
  DVar1 = GetLogicalDrives();
  return DVar1 >> (param_1 - 1U & 0x1f) & 1;
}


