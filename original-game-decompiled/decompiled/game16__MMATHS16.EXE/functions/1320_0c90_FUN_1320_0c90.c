
/* ==== FUN_1320_0c90 @ 1320:0c90 ==== 
 * signature: undefined __stdcall16far FUN_1320_0c90(void)
 * body: 1320:0c90-1320:0d10;1320:0d12-1320:0d5e
 */

void __stdcall16far FUN_1320_0c90(int param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  undefined2 *puVar5;
  uint uVar6;
  undefined2 unaff_SS;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 local_c;
  
  uVar8 = 0x1610;
  uVar6 = (uint)(*(int *)&DAT_1610_01d8 != 0);
  if ((int)uVar6 < *(int *)0x51e) {
    piVar4 = (int *)(uVar6 * 2 + 0x1cc0);
    do {
      if (*piVar4 == param_1) break;
      piVar4 = piVar4 + 1;
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < *(int *)0x51e);
  }
  if ((*(uint *)0x51e != uVar6) && (*(int *)0x51e != 0)) {
    puVar1 = (undefined4 *)
             *(undefined4 *)(uVar6 * 6 + (int)**(undefined4 **)*(undefined4 *)0x2b68 + 6);
    puVar5 = (undefined2 *)(uVar6 * 2 + 0x1cc0);
    local_c = (undefined2 *)CONCAT22(*(undefined2 *)0x1e48,puVar5);
    uVar7 = *puVar5;
    iVar3 = GETMENUITEMCOUNT();
    while (iVar3 != 0) {
      DELETEMENU((uint *)&UINT_1610_1740,0x400,iVar3 + -1);
      iVar3 = iVar3 + -1;
    }
    bVar2 = FUN_1320_06d8(0,*(undefined2 *)*puVar1,(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10)
                         );
    FUN_1320_0808(0,(uint)bVar2 << 8,*local_c,puVar1);
    SETFOCUS((uint *)&UINT_1610_1740,*(undefined2 *)&DAT_1610_2d14,uVar7,uVar8);
  }
  return;
}


