
/* ==== FUN_1000_0325 @ 1000:0325 ==== 
 * signature: uint __cdecl16far FUN_1000_0325(void)
 * body: 1000:0325-1000:03b2
 */

uint __cdecl16far FUN_1000_0325(void)

{
  uint uVar1;
  uint in_AX;
  uint in_CX;
  uint uVar2;
  uint in_DX;
  uint in_BX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  
  if (in_CX == 0) {
    if (in_BX != 1) {
      if (in_BX == 0) {
        return 0;
      }
      if (in_BX <= in_DX) {
        in_DX = in_DX % in_BX;
      }
      in_AX = (uint)(CONCAT22(in_DX,in_AX) / (ulong)in_BX);
    }
    return in_AX;
  }
  if (in_CX < in_DX) {
    uVar4 = 0;
    uVar5 = 0;
    iVar3 = 0;
    do {
      bVar6 = CARRY2(in_BX,in_BX);
      in_BX = in_BX * 2;
      bVar7 = CARRY2(in_CX,in_CX);
      uVar1 = in_CX * 2;
      in_CX = uVar1 + bVar6;
      bVar8 = true;
      uVar2 = in_CX;
      if (bVar7 || CARRY2(uVar1,(uint)bVar6)) goto LAB_1000_0385;
      iVar3 = iVar3 + 1;
    } while ((in_CX < in_DX) || ((in_CX <= in_DX && (in_BX <= in_AX))));
    bVar8 = false;
    do {
      do {
        bVar6 = CARRY2(uVar4,uVar4);
        uVar1 = uVar4 * 2;
        uVar4 = uVar1 + bVar8;
        uVar1 = (uint)(bVar6 || CARRY2(uVar1,(uint)bVar8));
        bVar8 = CARRY2(uVar5,uVar5) || CARRY2(uVar5 * 2,uVar1);
        uVar5 = uVar5 * 2 + uVar1;
        iVar3 = iVar3 + -1;
        uVar2 = in_CX;
        if (iVar3 < 0) {
          return uVar4;
        }
LAB_1000_0385:
        in_CX = (uint)(CONCAT12(bVar8,uVar2) >> 1);
        in_BX = (uint)(CONCAT12((uVar2 & 1) != 0,in_BX) >> 1);
        bVar6 = in_AX < in_BX;
        in_AX = in_AX - in_BX;
        bVar7 = in_CX <= in_DX;
        uVar1 = in_DX - in_CX;
        in_DX = uVar1 - bVar6;
        bVar8 = true;
      } while (bVar7 && bVar6 <= uVar1);
      do {
        bVar8 = CARRY2(uVar4,uVar4);
        uVar4 = uVar4 * 2;
        uVar5 = uVar5 * 2 + (uint)bVar8;
        iVar3 = iVar3 + -1;
        if (iVar3 < 0) {
          return uVar4;
        }
        uVar1 = in_CX & 1;
        in_CX = in_CX >> 1;
        in_BX = (uint)(CONCAT12(uVar1 != 0,in_BX) >> 1);
        bVar8 = CARRY2(in_AX,in_BX);
        in_AX = in_AX + in_BX;
        uVar1 = (uint)bVar8;
        bVar6 = CARRY2(in_DX,in_CX);
        uVar2 = in_DX + in_CX;
        bVar8 = bVar6 || CARRY2(uVar2,uVar1);
        in_DX = uVar2 + uVar1;
      } while (!bVar6 && !CARRY2(uVar2,uVar1));
    } while( true );
  }
  if ((in_CX == in_DX) && (in_BX <= in_AX)) {
    return 1;
  }
  return 0;
}


