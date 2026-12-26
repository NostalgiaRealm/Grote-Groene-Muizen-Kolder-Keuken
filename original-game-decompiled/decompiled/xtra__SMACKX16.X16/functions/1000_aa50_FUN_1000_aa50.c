
/* ==== FUN_1000_aa50 @ 1000:aa50 ==== 
 * signature: uint __stdcall16far FUN_1000_aa50(int param_1, undefined2 param_2, int param_3)
 * body: 1000:aa50-1000:ab04
 */

uint __stdcall16far FUN_1000_aa50(int param_1,undefined2 param_2,int param_3)

{
  int in_AX;
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_CX;
  uint uVar5;
  undefined2 in_DX;
  uint uVar6;
  uint in_BX;
  byte *pbVar7;
  uint uVar8;
  uint local_c;
  uint local_a;
  uint local_8;
  
  if ((in_CX == 0) && (in_BX < 1000)) {
    uVar8 = 0xffff;
    uVar5 = 0;
    local_c = 0;
    local_8 = 0xffff;
    pbVar7 = (byte *)(in_AX + 0x6c);
    do {
      iVar1 = *pbVar7 - in_BX;
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      iVar2 = (uint)pbVar7[1] - param_1;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      iVar3 = (uint)pbVar7[2] - param_3;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      uVar4 = iVar3 + iVar1 + iVar2;
      uVar6 = (int)uVar4 >> 0xf;
      if ((((uVar6 < uVar8) || ((uVar6 == uVar8 && (uVar4 < local_8)))) &&
          (uVar8 = uVar6, local_c = uVar5, local_8 = uVar4, -1 < (int)uVar4)) && (uVar4 == 0)) {
        return uVar5;
      }
      uVar5 = uVar5 + 1;
      pbVar7 = pbVar7 + 3;
    } while ((int)uVar5 < 0x100);
  }
  else {
    local_c = in_BX - 1000;
    if ((in_CX + -1 + (uint)(999 < in_BX) != 0) || (0xff < local_c)) {
      local_a = 0xff;
      local_c = local_a;
    }
  }
  return local_c;
}


