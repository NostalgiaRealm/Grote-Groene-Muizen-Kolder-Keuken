
/* ==== FUN_1438_0724 @ 1438:0724 ==== 
 * signature: undefined __stdcall16far FUN_1438_0724(void)
 * body: 1438:0724-1438:07c2;1438:07c4-1438:0810
 */

void __stdcall16far FUN_1438_0724(void)

{
  uint *puVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined4 in_EDX;
  undefined4 *puVar6;
  undefined2 uVar7;
  uint uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  int local_14;
  undefined4 local_12;
  undefined4 local_a;
  
  uVar10 = 0x1610;
  uVar8 = 0;
  uVar9 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
  puVar6 = (undefined4 *)DAT_1610_2a68;
  if (*(int *)(puVar6 + 1) != 0) {
    local_14 = 0;
    do {
      iVar5 = (int)in_EDX;
      if (*(long *)((int)puVar6 + local_14 + 0xc) != 0) {
        uVar4 = GETTICKCOUNT();
        local_a = CONCAT22(iVar5,uVar4);
        puVar1 = (uint *)((int)puVar6 + local_14 + 0x14);
        local_12 = CONCAT22((iVar5 - *(int *)((int)puVar6 + local_14 + 0x16)) -
                            (uint)(uVar4 < *puVar1),uVar4 - *puVar1);
        *(undefined4 *)((int)puVar6 + local_14 + 0x14) = local_a;
        lVar2 = *(long *)((int)puVar6 + local_14 + 0x10);
        lVar3 = *(long *)((int)puVar6 + local_14 + 0xc);
        uVar4 = FUN_1438_00bc();
        in_EDX = 0;
        lVar2 = (lVar3 * local_12) / lVar2 + (ulong)uVar4;
        uVar7 = (undefined2)lVar2;
        if (lVar2 < 0) {
          uVar7 = 0;
          *(undefined4 *)((int)puVar6 + local_14 + 0xc) = 0;
          *(undefined2 *)((int)puVar6 + local_14 + 0x18) = 1;
code_r0x143807bd:
          FUN_1438_06d6(uVar10);
        }
        else if ((-1 < lVar2) && (0xffff < lVar2)) {
          uVar7 = 0xffff;
          *(undefined4 *)((int)puVar6 + local_14 + 0xc) = 0;
          goto code_r0x143807bd;
        }
        (*DAT_1610_2a6c)((uint *)&UINT_1610_1740,uVar7,uVar7,uVar8,*DAT_1610_2a68);
      }
      local_14 = local_14 + 0xee;
      uVar8 = uVar8 + 1;
      uVar9 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
      puVar6 = (undefined4 *)DAT_1610_2a68;
    } while (uVar8 < *(uint *)(puVar6 + 1));
  }
  return;
}


