
/* ==== FUN_004fd1c3 @ 004fd1c3 ==== 
 * signature: uint __cdecl FUN_004fd1c3(uint param_1)
 * body: 004fd1c3-004fd28e
 */

uint __cdecl FUN_004fd1c3(uint param_1)

{
  ushort uVar1;
  undefined2 extraout_var;
  uint uVar2;
  size_t sVar3;
  int iVar4;
  ushort local_c [2];
  byte local_8;
  byte local_7;
  undefined1 local_6;
  
  if (DAT_0051c560 == 0) {
    if ((0x60 < (int)param_1) && ((int)param_1 < 0x7b)) {
      param_1 = param_1 - 0x20;
    }
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_0051c294 < 2) {
        uVar2 = *(ushort *)(PTR_DAT_0051c088 + param_1 * 2) & 2;
      }
      else {
        uVar1 = FUN_004fd3de(param_1,2);
        uVar2 = CONCAT22(extraout_var,uVar1);
      }
      if (uVar2 == 0) {
        return param_1;
      }
    }
    local_8 = (byte)(param_1 >> 8);
    if ((PTR_DAT_0051c088[(uint)local_8 * 2 + 1] & 0x80) == 0) {
      sVar3 = 1;
      local_7 = 0;
      local_8 = (byte)param_1;
    }
    else {
      sVar3 = 2;
      local_6 = 0;
      local_7 = (byte)param_1;
    }
    iVar4 = FUN_00500800(DAT_0051c560,0x200,(char *)&local_8,sVar3,(LPSTR)local_c,3,0);
    if (iVar4 != 0) {
      if (iVar4 == 1) {
        param_1 = (uint)(byte)local_c[0];
      }
      else {
        param_1 = (uint)local_c[0];
      }
    }
  }
  return param_1;
}


