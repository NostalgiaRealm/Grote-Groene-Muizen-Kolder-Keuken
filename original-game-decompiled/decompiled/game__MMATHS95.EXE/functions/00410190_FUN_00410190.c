
/* ==== FUN_00410190 @ 00410190 ==== 
 * signature: undefined __stdcall FUN_00410190(void)
 * body: 00410190-004101e0
 */

void FUN_00410190(void)

{
  uint *puVar1;
  int local_8;
  int local_4;
  
  puVar1 = DAT_00510944;
  if ((DAT_00510944 != (uint *)0x0) || (0 < DAT_00510948)) {
    local_4 = DAT_00510948;
    DAT_00510944 = (uint *)0x0;
    DAT_00510948 = -1;
    local_8 = 4;
    FUN_00411d20(4,&local_8,puVar1);
  }
  return;
}


