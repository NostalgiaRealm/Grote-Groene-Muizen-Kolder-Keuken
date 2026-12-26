
/* ==== FUN_004fb4e0 @ 004fb4e0 ==== 
 * signature: undefined4 __cdecl FUN_004fb4e0(undefined4 * param_1)
 * body: 004fb4e0-004fb50b
 */

undefined4 __cdecl FUN_004fb4e0(undefined4 *param_1)

{
  char *pcVar1;
  uint3 uVar2;
  
  if (*(char *)((int)param_1 + 10) == '\x02') {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  pcVar1 = (char *)*param_1;
  uVar2 = (uint3)((uint)pcVar1 >> 8);
  if ((((*pcVar1 == '_') && (pcVar1[1] == 'r')) && (pcVar1[2] == 't')) && (pcVar1[3] == '_')) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}


