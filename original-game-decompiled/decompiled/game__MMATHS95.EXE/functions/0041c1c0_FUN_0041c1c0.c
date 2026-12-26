
/* ==== FUN_0041c1c0 @ 0041c1c0 ==== 
 * signature: uint __stdcall FUN_0041c1c0(short param_1, LONG param_2, char * param_3, uint * param_4)
 * body: 0041c1c0-0041c255
 */

uint FUN_0041c1c0(short param_1,LONG param_2,char *param_3,uint *param_4)

{
  DWORD DVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 local_2;
  
  uVar3 = 0;
  local_2 = 0;
  uVar4 = *param_4;
  FUN_004ff6c2((int)param_1,param_2,0);
  for (; uVar4 != 0; uVar4 = uVar4 - iVar2) {
    DVar1 = 0xf000;
    if (uVar4 < 0xf001) {
      DVar1 = uVar4;
    }
    iVar2 = FUN_004ff4c8((int)param_1,param_3,DVar1);
    if (iVar2 == -1) {
      uVar4 = FUN_00464130(DAT_0051c478);
      return uVar4;
    }
    if (iVar2 == 0) break;
    param_3 = param_3 + iVar2;
    uVar3 = uVar3 + iVar2;
  }
  if (*param_4 != uVar3) {
    local_2 = 0xffd9;
  }
  *param_4 = uVar3;
  return CONCAT22((short)((uint)param_4 >> 0x10),local_2);
}


