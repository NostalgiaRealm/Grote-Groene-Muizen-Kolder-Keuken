
/* ==== FUN_12b8_1476 @ 12b8:1476 ==== 
 * signature: undefined __stdcall16far FUN_12b8_1476(void)
 * body: 12b8:1476-12b8:1609
 */

void __stdcall16far FUN_12b8_1476(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  int iVar8;
  undefined2 uVar9;
  int local_10;
  int iStack_c;
  
  puVar4 = (undefined4 *)0x0;
  iStack_c = 0;
  local_10 = 0;
  DAT_1610_2d64 = 1;
  puVar5 = (uint *)0x1078;
  iVar8 = 0x14a0;
  iVar1 = FUN_1078_0e9c(0x430,0,2);
  if (iVar1 != 0) {
    puVar7 = (undefined4 *)GLOBALLOCK(0x1078,iVar1);
    iStack_c = (int)((ulong)puVar7 >> 0x10);
    puVar2 = (undefined4 *)puVar7;
    puVar4 = puVar2 + 0xc;
    *puVar7 = 0x28;
    puVar2[1] = 0x20;
    *(undefined2 *)(puVar2 + 2) = 0x20;
    *(undefined4 *)((int)puVar2 + 10) = 0x10000;
    *(undefined2 *)((int)puVar2 + 0xe) = 8;
    puVar2[4] = 0;
    puVar2[6] = 0xaf0;
    *(undefined2 *)(puVar2 + 7) = 0xaf0;
    *(undefined2 *)((int)puVar2 + 0x1e) = 0;
    puVar2[5] = 0x400;
    *(undefined2 *)(puVar2 + 8) = 2;
    *(undefined2 *)((int)puVar2 + 0x22) = 0;
    *(undefined1 *)(puVar2 + 10) = 0;
    *(undefined1 *)((int)puVar2 + 0x2a) = 0;
    *(undefined1 *)((int)puVar2 + 0x29) = 0;
    *(undefined1 *)(puVar2 + 0xb) = 0xff;
    *(undefined1 *)((int)puVar2 + 0x2e) = 0xff;
    *(undefined1 *)((int)puVar2 + 0x2d) = 0xff;
    uVar9 = (undefined2)((ulong)*(undefined4 *)0x5fb4 >> 0x10);
    iVar8 = 0;
    puVar5 = (uint *)&UINT_1610_1740;
    local_10 = CREATEDC((uint *)&UINT_1610_1740,puVar7,0,0,0,0,(int)*(undefined4 *)0x5fb4);
    if (local_10 != 0) {
      FUN_1008_0358(puVar4,iStack_c,0xff,0x400,uVar9);
      SETBKCOLOR(0x1008,0xffff,0xff);
      SETTEXTCOLOR((uint *)&UINT_1610_1740,0,0);
      puVar5 = (uint *)&UINT_1610_1740;
      iVar8 = local_10;
      TEXTOUT((uint *)&UINT_1610_1740,1,0x786,0x1610,0,0);
      DAT_1610_2d64 = 0;
      if ((*(int *)((int)puVar2 + 0x16) != 0) || (*(int *)(puVar2 + 5) != 0)) {
        uVar3 = 0;
        do {
          if (*(char *)(uVar3 + (int)puVar4) != -1) {
            *(undefined2 *)&DAT_1610_2d64 = 1;
            break;
          }
          uVar3 = uVar3 + 1;
        } while ((*(int *)((int)puVar2 + 0x16) != 0) || (uVar3 < *(uint *)(puVar2 + 5)));
      }
    }
  }
  puVar6 = puVar5;
  if (local_10 != 0) {
    puVar6 = (uint *)&UINT_1610_1740;
    DELETEDC(puVar5,local_10,iVar8);
  }
  if (iStack_c != 0 || puVar4 != (undefined4 *)0x0) {
    GLOBALUNLOCK(puVar6,iVar1);
  }
  if (iVar1 != 0) {
    FUN_10c0_079a(iVar1);
  }
  return;
}


