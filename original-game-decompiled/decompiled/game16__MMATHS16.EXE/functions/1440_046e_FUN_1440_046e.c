
/* ==== FUN_1440_046e @ 1440:046e ==== 
 * signature: undefined __stdcall16far FUN_1440_046e(void)
 * body: 1440:046e-1440:05c1
 */

/* WARNING: Removing unreachable block (ram,0x14400532) */

undefined4 * __stdcall16far FUN_1440_046e(undefined2 param_1,undefined2 param_2)

{
  uint *puVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 local_e;
  long local_a;
  
  uVar7 = FUN_1440_032a(param_1,param_2);
  uVar4 = (uint)((ulong)uVar7 >> 0x10);
  if ((int)uVar7 == 3) {
    uVar2 = FUN_1008_6944(param_1,param_2,0);
    uVar2 = FUN_1008_689a(uVar2,uVar4);
    local_e = (uint *)CONCAT22(uVar4,uVar2);
    if (-1 < (int)uVar4) {
      uVar3 = FUN_1008_694e(param_1,param_2);
      uVar5 = uVar4 | uVar3;
      if (uVar5 != 0) {
        uVar2 = FUN_1008_691c(local_e,param_1,param_2);
        uVar18 = 0;
        uVar17 = 0;
        uVar16 = 0;
        uVar15 = 0;
        uVar14 = 0;
        uVar13 = 0;
        uVar12 = 0;
        uVar11 = 0;
        uVar7 = 0;
        puVar8 = (undefined4 *)FUN_1078_14be(0);
        FUN_1008_6926(uVar3,uVar4,puVar8,uVar7,uVar11,uVar2,uVar5,uVar12,uVar13,uVar14,uVar15,uVar16
                      ,uVar17,uVar18);
        lVar9 = FUN_1018_045e(puVar8);
        puVar10 = (undefined4 *)0x0;
        if (1 < lVar9) {
          puVar1 = (uint *)*puVar8;
          uVar4 = *puVar1;
          local_a = (long)(int)uVar4;
          local_e = (uint *)CONCAT22((int)((ulong)puVar1 >> 0x10),(uint *)puVar1 + 1);
          iVar6 = (int)((ulong)lVar9 >> 0x10) - (uint)((uint)lVar9 < 2);
          puVar10 = (undefined4 *)0x0;
          if (((int)uVar4 >> 0xf <= iVar6) &&
             ((((int)uVar4 >> 0xf < iVar6 || (puVar10 = (undefined4 *)0x0, uVar4 <= (uint)lVar9 - 2)
               ) && (puVar10 = (undefined4 *)FUN_1068_082c(), puVar10 != (undefined4 *)0x0)))) {
            FUN_1120_0d42(local_a,*puVar10,local_e);
            *(undefined1 *)((int)*puVar10 + uVar4) = 0;
          }
        }
        if (puVar8 != (undefined4 *)0x0) {
          FUN_1080_0e30(puVar8);
        }
        return puVar10;
      }
    }
  }
  return (undefined4 *)0x0;
}


