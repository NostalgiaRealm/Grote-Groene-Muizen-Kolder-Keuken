
/* ==== FUN_1450_1256 @ 1450:1256 ==== 
 * signature: undefined __stdcall16far FUN_1450_1256(void)
 * body: 1450:1256-1450:12d4;1450:12d6-1450:12da;1450:12dc-1450:1304
 */

void __stdcall16far
FUN_1450_1256(long param_1,byte *param_2,undefined2 param_3,byte *param_4,undefined2 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 local_e;
  long local_6;
  
  if (*param_4 == 0xff) {
    uVar1 = 0xffff;
    pbVar4 = param_4;
    do {
      pbVar4 = pbVar4 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar4 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_4;
  }
  iVar2 = (int)uVar1 >> 0xf;
  local_e = (long)(int)uVar1;
  iVar3 = param_1._2_2_ - (uint)((int)param_1 == 0);
  if ((iVar3 <= iVar2) && ((iVar3 < iVar2 || ((int)param_1 - 1U < uVar1)))) {
    local_e._2_2_ = (int)((ulong)(param_1 + -1) >> 0x10);
    iVar2 = local_e._2_2_;
    local_e = param_1 + -1;
  }
  local_6 = 0;
  if ((-1 < iVar2) && ((0 < iVar2 || ((int)local_e != 0)))) {
    do {
      param_4 = param_4 + 1;
      if (*param_4 == 0) break;
      *param_2 = *param_4;
      param_2 = param_2 + 1;
      local_6 = local_6 + 1;
    } while (local_6 < local_e);
  }
  *param_2 = 0;
  return;
}


