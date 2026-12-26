
/* ==== FUN_1000_5261 @ 1000:5261 ==== 
 * signature: undefined4 __cdecl16near FUN_1000_5261(void)
 * body: 1000:5261-1000:52ee
 */

undefined4 __cdecl16near FUN_1000_5261(void)

{
  uint uVar1;
  uint in_AX;
  uint uVar2;
  uint in_CX;
  uint uVar3;
  uint in_DX;
  uint in_BX;
  int iVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  
  if (in_CX == 0) {
    uVar2 = in_DX;
    if (in_BX != 1) {
      if (in_BX == 0) {
        return 0;
      }
      uVar2 = 0;
      if (in_BX <= in_DX) {
        uVar2 = in_DX / in_BX;
        in_DX = in_DX % in_BX;
      }
      in_AX = (uint)(CONCAT22(in_DX,in_AX) / (ulong)in_BX);
    }
    return CONCAT22(uVar2,in_AX);
  }
  if (in_DX <= in_CX) {
    if ((in_CX == in_DX) && (in_BX <= in_AX)) {
      return 1;
    }
    return 0;
  }
  uVar2 = 0;
  uVar5 = 0;
  iVar4 = 0;
  do {
    bVar6 = CARRY2(in_BX,in_BX);
    in_BX = in_BX * 2;
    bVar7 = CARRY2(in_CX,in_CX);
    uVar1 = in_CX * 2;
    in_CX = uVar1 + bVar6;
    bVar8 = true;
    uVar3 = in_CX;
    if (bVar7 || CARRY2(uVar1,(uint)bVar6)) goto LAB_1000_52c1;
    iVar4 = iVar4 + 1;
  } while ((in_CX < in_DX) || ((in_CX <= in_DX && (in_BX <= in_AX))));
  bVar8 = false;
  while( true ) {
    bVar6 = CARRY2(uVar2,uVar2);
    uVar1 = uVar2 * 2;
    uVar2 = uVar1 + bVar8;
    uVar1 = (uint)(bVar6 || CARRY2(uVar1,(uint)bVar8));
    bVar8 = CARRY2(uVar5,uVar5) || CARRY2(uVar5 * 2,uVar1);
    uVar5 = uVar5 * 2 + uVar1;
    iVar4 = iVar4 + -1;
    uVar3 = in_CX;
    if (iVar4 < 0) break;
LAB_1000_52c1:
    in_CX = (uint)(CONCAT12(bVar8,uVar3) >> 1);
    in_BX = (uint)(CONCAT12((uVar3 & 1) != 0,in_BX) >> 1);
    bVar6 = in_AX < in_BX;
    in_AX = in_AX - in_BX;
    bVar7 = in_DX < in_CX;
    uVar1 = in_DX - in_CX;
    in_DX = uVar1 - bVar6;
    bVar8 = true;
    if (bVar7 || uVar1 < bVar6) {
      do {
        bVar8 = CARRY2(uVar2,uVar2);
        uVar2 = uVar2 * 2;
        uVar5 = uVar5 * 2 + (uint)bVar8;
        iVar4 = iVar4 + -1;
        if (iVar4 < 0) goto LAB_1000_52e3;
        uVar1 = in_CX & 1;
        in_CX = in_CX >> 1;
        in_BX = (uint)(CONCAT12(uVar1 != 0,in_BX) >> 1);
        bVar8 = CARRY2(in_AX,in_BX);
        in_AX = in_AX + in_BX;
        uVar1 = (uint)bVar8;
        bVar6 = CARRY2(in_DX,in_CX);
        uVar3 = in_DX + in_CX;
        bVar8 = bVar6 || CARRY2(uVar3,uVar1);
        in_DX = uVar3 + uVar1;
      } while (!bVar6 && !CARRY2(uVar3,uVar1));
    }
  }
LAB_1000_52e3:
  return CONCAT22(uVar5,uVar2);
}


