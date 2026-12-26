
/* ==== FUN_0049d980 @ 0049d980 ==== 
 * signature: uint __stdcall FUN_0049d980(undefined4 param_1, undefined2 * param_2)
 * body: 0049d980-0049da2c
 */

uint FUN_0049d980(undefined4 param_1,undefined2 *param_2)

{
  short sVar1;
  undefined4 in_EAX;
  uint uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *param_2 = 0;
  sVar1 = DAT_005198e0;
  if (0xf < DAT_005198c8) {
    return CONCAT22((short)((uint)in_EAX >> 0x10),0xfffe);
  }
  DAT_005198e0 = DAT_005198e0 + 1;
  local_1c = 0;
  local_14 = 0;
  local_10 = param_1;
  wsprintfA(&DAT_0050f490,&DAT_0051991c,(uint)(ushort)sVar1);
  local_18 = 0;
  local_8 = 0;
  local_4 = 0;
  local_c = &DAT_0050f490;
  uVar2 = FUN_0049ea30(0,0x803,0x602,(DWORD_PTR)&local_1c);
  sVar1 = (short)uVar2;
  if (sVar1 == 0) {
    *param_2 = (short)local_18;
    DAT_005198c8 = DAT_005198c8 + 1;
    uVar2 = FUN_0043ebb0(1);
  }
  return CONCAT22((short)(uVar2 >> 0x10),sVar1);
}


