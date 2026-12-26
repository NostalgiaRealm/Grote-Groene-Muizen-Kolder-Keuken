
/* ==== FUN_00502ccb @ 00502ccb ==== 
 * signature: uint __cdecl FUN_00502ccb(uint param_1)
 * body: 00502ccb-00502d3a
 */

uint __cdecl FUN_00502ccb(uint param_1)

{
  int iVar1;
  CHAR local_c;
  undefined1 local_b;
  char local_6;
  undefined1 local_5;
  
  if (param_1 < 0x100) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    local_6 = (char)(param_1 >> 8);
    local_5 = (undefined1)param_1;
    if (((*(byte *)((int)&DAT_0051cc98 + (param_1 >> 8 & 0xff) + 1) & 4) != 0) &&
       (iVar1 = FUN_00500800(DAT_0051cda0,0x100,&local_6,2,&local_c,2,DAT_0051cd9c), iVar1 != 0)) {
      return (uint)CONCAT11(local_c,local_b);
    }
  }
  return param_1;
}


