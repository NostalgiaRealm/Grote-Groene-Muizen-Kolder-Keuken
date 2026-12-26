
/* ==== FUN_005045a8 @ 005045a8 ==== 
 * signature: int __cdecl FUN_005045a8(byte * param_1)
 * body: 005045a8-0050463c
 */

int __cdecl FUN_005045a8(byte *param_1)

{
  ushort uVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  
  while( true ) {
    if (DAT_0051c294 < 2) {
      uVar5 = *(ushort *)(PTR_DAT_0051c088 + (uint)*param_1 * 2) & 8;
    }
    else {
      uVar1 = FUN_004fd3de((uint)*param_1,8);
      uVar5 = CONCAT22(extraout_var,uVar1);
    }
    if (uVar5 == 0) break;
    param_1 = param_1 + 1;
  }
  uVar5 = (uint)*param_1;
  pbVar4 = param_1 + 1;
  if ((uVar5 == 0x2d) || (uVar6 = uVar5, uVar5 == 0x2b)) {
    uVar6 = (uint)*pbVar4;
    pbVar4 = param_1 + 2;
  }
  iVar3 = 0;
  while( true ) {
    if (DAT_0051c294 < 2) {
      uVar2 = *(ushort *)(PTR_DAT_0051c088 + uVar6 * 2) & 4;
    }
    else {
      uVar1 = FUN_004fd3de(uVar6,4);
      uVar2 = CONCAT22(extraout_var_00,uVar1);
    }
    if (uVar2 == 0) break;
    iVar3 = iVar3 * 10 + -0x30 + uVar6;
    uVar6 = (uint)*pbVar4;
    pbVar4 = pbVar4 + 1;
  }
  if (uVar5 == 0x2d) {
    iVar3 = -iVar3;
  }
  return iVar3;
}


