
/* ==== FUN_1008_70b7 @ 1008:70b7 ==== 
 * signature: undefined __cdecl16far FUN_1008_70b7(void)
 * body: 1008:70b7-1008:715d
 */

undefined2 __cdecl16far FUN_1008_70b7(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_BX;
  uint uVar3;
  code *pcVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  undefined4 uVar9;
  uint uVar10;
  
  uVar5 = 0x1610;
  do {
    if (param_1 < 0xffe7) {
      bVar7 = false;
      if (*(int *)((int)(undefined4 *)&DAT_1610_1bfc + 2) != 0) {
        pcVar4 = (code *)0x715e;
        while( true ) {
          uVar3 = *(uint *)&DAT_1610_1c06;
          uVar6 = (uint)((ulong)*(undefined4 *)&DAT_1610_1c00 >> 0x10);
          in_BX = (int)*(undefined4 *)&DAT_1610_1c00;
          uVar10 = uVar6;
          do {
            do {
              unaff_CS = 0x1008;
              uVar9 = (*pcVar4)();
              if (!bVar7) {
                if (pcVar4 == (code *)0x715e) goto LAB_1008_7128;
                goto LAB_1008_7125;
              }
              puVar1 = (undefined4 *)(in_BX + 0xe);
              in_BX = (int)*puVar1;
              bVar7 = uVar6 < uVar3;
              bVar8 = uVar6 != uVar3;
              uVar6 = (uint)((ulong)*puVar1 >> 0x10);
            } while (bVar8);
            uVar3 = *(uint *)((int)*(undefined4 *)&DAT_1610_1c00 + 0x14);
            uVar6 = (uint)((ulong)*(undefined4 *)&DAT_1610_1bfc >> 0x10);
            in_BX = (int)*(undefined4 *)&DAT_1610_1bfc;
            bVar7 = uVar6 < uVar10;
            bVar8 = uVar6 != uVar10;
            uVar10 = uVar6;
          } while (bVar8);
          bVar7 = pcVar4 < (code *)0x5218;
          if (pcVar4 == (code *)0x5218) break;
          pcVar4 = (code *)0x5218;
        }
      }
      FUN_1008_71da();
      if (!bVar7) {
LAB_1008_7125:
        uVar9 = FUN_1008_715e();
LAB_1008_7128:
        *(undefined2 *)((int)(undefined4 *)&DAT_1610_1c00 + 2) = (int)((ulong)uVar9 >> 0x10);
        *(int *)&DAT_1610_1c00 = in_BX;
        return (int)uVar9;
      }
    }
    if (*(int *)&DAT_1610_1bfa == 0 && *(int *)&DAT_1610_1bf8 == 0) {
      return 0;
    }
    iVar2 = (*(code *)*(undefined2 *)&DAT_1610_1bf8)(unaff_CS,param_1);
    if (iVar2 == 0) {
      return 0;
    }
  } while( true );
}


