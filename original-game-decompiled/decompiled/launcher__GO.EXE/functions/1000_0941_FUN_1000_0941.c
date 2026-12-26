
/* ==== FUN_1000_0941 @ 1000:0941 ==== 
 * signature: undefined __cdecl16near FUN_1000_0941(void)
 * body: 1000:0941-1000:09d5
 */

void __cdecl16near FUN_1000_0941(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 uVar3;
  int in_BX;
  uint uVar4;
  code *pcVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  
  uVar6 = 0x1008;
  do {
    if (param_1 < 0xffe7) {
      bVar9 = false;
      if (*(int *)((int)(undefined4 *)&DAT_1008_01fc + 2) != 0) {
        pcVar5 = (code *)0xa40;
        while( true ) {
          uVar4 = *(uint *)&DAT_1008_0206;
          uVar7 = (uint)((ulong)*(undefined4 *)&DAT_1008_0200 >> 0x10);
          in_BX = (int)*(undefined4 *)&DAT_1008_0200;
          uVar8 = uVar7;
          do {
            do {
              (*pcVar5)();
              if (!bVar9) {
                uVar3 = extraout_DX;
                if (pcVar5 == (code *)0xa40) goto LAB_1000_09ab;
                goto LAB_1000_09a8;
              }
              puVar1 = (undefined4 *)(in_BX + 0xe);
              in_BX = (int)*puVar1;
              bVar9 = uVar7 < uVar4;
              bVar10 = uVar7 != uVar4;
              uVar7 = (uint)((ulong)*puVar1 >> 0x10);
            } while (bVar10);
            uVar4 = *(uint *)((int)*(undefined4 *)&DAT_1008_0200 + 0x14);
            uVar7 = (uint)((ulong)*(undefined4 *)&DAT_1008_01fc >> 0x10);
            in_BX = (int)*(undefined4 *)&DAT_1008_01fc;
            bVar9 = uVar7 < uVar8;
            bVar10 = uVar7 != uVar8;
            uVar8 = uVar7;
          } while (bVar10);
          bVar9 = pcVar5 < (code *)0x638;
          if (pcVar5 == (code *)0x638) break;
          pcVar5 = (code *)0x638;
        }
      }
      FUN_1000_0abc();
      if (!bVar9) {
LAB_1000_09a8:
        FUN_1000_0a40();
        uVar3 = extraout_DX_00;
LAB_1000_09ab:
        *(undefined2 *)((int)(undefined4 *)&DAT_1008_0200 + 2) = uVar3;
        *(int *)&DAT_1008_0200 = in_BX;
        return;
      }
    }
    if (*(int *)&DAT_1008_01fa == 0) {
      return;
    }
    iVar2 = (*(code *)*(undefined2 *)&DAT_1008_01fa)(param_1);
    if (iVar2 == 0) {
      return;
    }
  } while( true );
}


