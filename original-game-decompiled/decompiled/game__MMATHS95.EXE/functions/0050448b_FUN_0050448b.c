
/* ==== FUN_0050448b @ 0050448b ==== 
 * signature: undefined4 __cdecl FUN_0050448b(uint param_1)
 * body: 0050448b-0050451a
 */

undefined4 __cdecl FUN_0050448b(uint param_1)

{
  int iVar1;
  ushort local_c;
  short local_a;
  CHAR local_6;
  undefined1 local_5;
  
  local_5 = (undefined1)param_1;
  if (param_1 < 0x100) {
    if (((*(ushort *)(&DAT_0051c092 + (param_1 & 0xff) * 2) & 0x103) == 0) &&
       ((*(byte *)((int)&DAT_0051cc98 + (param_1 & 0xff) + 1) & 1) == 0)) {
      return 0;
    }
  }
  else {
    local_c = 0;
    local_a = 0;
    local_6 = (CHAR)(param_1 >> 8);
    if (DAT_0051cd9c == 0) {
      return 0;
    }
    iVar1 = FUN_00500a5f(1,&local_6,2,&local_c,DAT_0051cd9c,DAT_0051cda0);
    if (iVar1 == 0) {
      return 0;
    }
    if ((local_a != 0) || ((local_c & 0x103) == 0)) {
      return 0;
    }
  }
  return 1;
}


