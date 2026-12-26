
/* ==== FUN_1000_01e8 @ 1000:01e8 ==== 
 * signature: uint __cdecl16near FUN_1000_01e8(void)
 * body: 1000:01e8-1000:023a
 */

uint __cdecl16near FUN_1000_01e8(void)

{
  uint uVar1;
  undefined1 uVar3;
  undefined2 uVar2;
  code *in_CX;
  byte *pbVar4;
  byte *unaff_SI;
  byte *pbVar5;
  byte *unaff_DI;
  bool bVar6;
  bool bVar7;
  undefined4 uVar8;
  
  uVar8 = FUN_1000_0073();
  while( true ) {
    uVar1 = CONCAT11((char)((ulong)uVar8 >> 8),(char)((ulong)uVar8 >> 0x10));
    pbVar4 = unaff_DI;
    for (pbVar5 = unaff_SI; pbVar5 < unaff_DI; pbVar5 = pbVar5 + 6) {
      bVar6 = *pbVar5 < 2;
      bVar7 = *pbVar5 == 2;
      if ((!bVar7) && (uVar1 = (*in_CX)(), bVar6 || bVar7)) {
        uVar3 = (undefined1)(uVar1 >> 8);
        uVar1 = CONCAT11(uVar3,uVar3);
        pbVar4 = pbVar5;
      }
    }
    bVar6 = pbVar4 < unaff_DI;
    bVar7 = pbVar4 == unaff_DI;
    if (bVar7) break;
    uVar8 = (*in_CX)();
    uVar2 = (undefined2)uVar8;
    if (bVar6 || bVar7) {
      if (*pbVar4 == 1) {
        uVar2 = 0;
        if (*(int *)(pbVar4 + 2) != 0 || *(int *)(pbVar4 + 4) != 0) {
          uVar2 = (**(code **)(pbVar4 + 2))(0x1000);
        }
      }
      else {
        uVar2 = 0;
        if (*(int *)(pbVar4 + 2) != 0) {
          uVar2 = (**(code **)(pbVar4 + 2))();
        }
      }
    }
    uVar8 = CONCAT22((int)((ulong)uVar8 >> 0x10),uVar2);
    *pbVar4 = 2;
  }
  return uVar1;
}


