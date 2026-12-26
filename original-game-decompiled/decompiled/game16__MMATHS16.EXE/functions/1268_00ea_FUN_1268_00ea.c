
/* ==== FUN_1268_00ea @ 1268:00ea ==== 
 * signature: undefined __stdcall16far FUN_1268_00ea(void)
 * body: 1268:00ea-1268:010e;1268:0110-1268:022a;1268:022c-1268:0233
 */

undefined2 __stdcall16far FUN_1268_00ea(int param_1)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined2 unaff_CS;
  uint *puVar6;
  uint *puVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined1 local_16 [4];
  int local_12;
  int local_10;
  undefined4 local_e;
  int local_a;
  int local_8 [2];
  int local_4;
  
  if (param_1 == 0) {
    return 0;
  }
  if ((DAT_1610_017e != param_1) || (DAT_1610_0180 == 0)) {
    local_e = CONCAT22((undefined2)DAT_1610_28f0,DAT_1610_28f0._2_2_);
    uVar2 = (undefined2)DAT_1610_28f0;
    local_8[0] = WINDOWFROMPOINT(unaff_CS,DAT_1610_28f0._2_2_);
    puVar6 = (uint *)&UINT_1610_1740;
    uVar2 = GETPARENT((uint *)&UINT_1610_1740,local_8[0],uVar2);
    uVar8 = FUN_1268_0000(&local_a,unaff_SS,local_8,unaff_SS,uVar2,local_8[0]);
    local_4 = (int)((ulong)uVar8 >> 0x10);
    if (local_a != 0) {
      SCREENTOCLIENT((uint *)&UINT_1610_1740,&local_e,unaff_SS);
      GETCLIENTRECT();
      puVar6 = (uint *)&UINT_1610_1740;
      iVar3 = PTINRECT((uint *)&UINT_1610_1740,local_e,local_16);
      if ((iVar3 == 0) && (DAT_1610_01b4 == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (((((bVar1) && (local_4 != 0 || (int)uVar8 != 0)) &&
           (uVar8 = *(undefined4 *)*(undefined4 *)((int)uVar8 + 0x82),
           (*(byte *)((int)uVar8 + 0x13) & 0x10) != 0)) &&
          ((local_12 - DAT_1610_00ee < (int)local_e && (local_10 - DAT_1610_00f0 < local_e._2_2_))))
         && (((int)local_e <= local_12 && (local_e._2_2_ <= local_10)))) {
        bVar1 = false;
      }
      if (bVar1) {
        puVar6 = (uint *)&UINT_1610_1740;
        iVar3 = param_1;
        SETCURSOR();
        if ((DAT_1610_017e != 0) && (param_1 != DAT_1610_017e)) {
          puVar6 = (uint *)0x1600;
          iVar4 = FUN_1600_0678();
          if (iVar4 == 0) {
            puVar6 = (uint *)&UINT_1610_1740;
            DESTROYCURSOR(0x1600,DAT_1610_017e,iVar3);
          }
        }
        DAT_1610_017e = param_1;
        DAT_1610_0180 = 1;
      }
    }
    piVar5 = (int *)&DAT_1610_0182;
    do {
      local_8[0] = *piVar5;
      puVar7 = puVar6;
      if (local_8[0] != 0) {
        puVar7 = (uint *)&UINT_1610_1740;
        SETCLASSWORD(puVar6,param_1,0xfff4);
      }
      piVar5 = piVar5 + 1;
      puVar6 = puVar7;
    } while (piVar5 < (int *)0x188);
  }
  return 1;
}


