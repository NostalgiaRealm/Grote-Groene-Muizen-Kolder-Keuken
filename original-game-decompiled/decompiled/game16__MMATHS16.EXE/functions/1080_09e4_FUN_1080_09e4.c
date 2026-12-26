
/* ==== FUN_1080_09e4 @ 1080:09e4 ==== 
 * signature: undefined __stdcall16far FUN_1080_09e4(void)
 * body: 1080:09e4-1080:0bb4
 */

void __stdcall16far FUN_1080_09e4(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint *unaff_CS;
  uint *puVar6;
  undefined2 unaff_SS;
  undefined2 uVar7;
  
  uVar7 = 0x1610;
  if (param_1 != (int *)0x0) {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    iVar1 = *param_1;
    iVar2 = ((int *)param_1)[1];
    if (*(long *)(iVar1 + 0x2a) != 0) {
      unaff_CS = (uint *)0x1130;
      FUN_1130_0c7c((int)*(undefined4 *)(iVar1 + 0x2a),
                    (int)((ulong)*(undefined4 *)(iVar1 + 0x2a) >> 0x10));
    }
    if (*(int *)(iVar1 + 0x3a) != 0) {
      unaff_CS = (uint *)0x1060;
      iVar3 = FUN_1060_0db4(*(undefined2 *)(iVar1 + 0x3a),*(undefined2 *)(iVar1 + 0x36));
      *(undefined2 *)(iVar1 + 0x3a) = 0;
      if ((iVar3 != 0) && (*(int *)(iVar1 + 0x38) != iVar3)) {
        unaff_CS = (uint *)0x1060;
        FUN_1060_0db4(iVar3,*(undefined2 *)(iVar1 + 0x36));
      }
    }
    puVar6 = unaff_CS;
    if (*(int *)(iVar1 + 0x38) != 0) {
      puVar6 = (uint *)&UINT_1610_1740;
      DELETEOBJECT(unaff_CS,*(undefined2 *)(iVar1 + 0x38),uVar7);
      *(undefined2 *)(iVar1 + 0x38) = 0;
    }
    if ((((((*(byte *)(iVar1 + 0x32) & 0x20) != 0) && (*(int *)(iVar1 + 0x34) != 0)) &&
         (*(int *)(iVar1 + 0x34) != *(int *)&DAT_1610_07f6)) &&
        ((*(int *)(iVar1 + 0x34) != *(int *)&DAT_1610_0610 &&
         (*(int *)(iVar1 + 0x34) != *(int *)&DAT_1610_05b2)))) &&
       (*(int *)((int)**(undefined4 **)*(undefined4 *)&DAT_1610_295c + 0x3a) !=
        *(int *)(iVar1 + 0x34))) {
      if (*(int *)(iVar1 + 0x34) == *(int *)&DAT_1610_0678) {
        *(undefined4 *)(iVar1 + 0x40) = 0;
        uVar7 = *(undefined2 *)&DAT_1610_0678;
        uVar4 = SELECTOBJECT(puVar6,*(undefined2 *)&DAT_1610_067a);
        puVar6 = (uint *)&UINT_1610_1740;
        DELETEOBJECT((uint *)&UINT_1610_1740,uVar4,uVar7);
        *(undefined2 *)&DAT_1610_0678 = 0;
        *(undefined2 *)&DAT_1610_067a = 0;
      }
      DELETEDC(puVar6,*(undefined2 *)(iVar1 + 0x34));
      *(undefined2 *)(iVar1 + 0x34) = 0;
    }
    if (*(long *)(iVar1 + 0x40) != 0) {
      FUN_1130_0c7c((int)*(undefined4 *)(iVar1 + 0x40),
                    (int)((ulong)*(undefined4 *)(iVar1 + 0x40) >> 0x10));
      *(undefined4 *)(iVar1 + 0x40) = 0;
      if ((*(byte *)(iVar1 + 0x33) & 4) == 0) {
        *(undefined2 *)(iVar1 + 0x46) = 0;
        *(undefined2 *)(iVar1 + 0x44) = 0;
      }
      *(uint *)(iVar1 + 0x32) = *(uint *)(iVar1 + 0x32) & 0xf8df;
      *(undefined2 *)(iVar1 + 0x3e) = 0;
      *(undefined2 *)(iVar1 + 0x3c) = 0;
    }
    if (((*(int *)(iVar1 + 0x36) != 0) && (*(int *)(iVar1 + 0x36) != *(int *)&DAT_1610_07f6)) &&
       ((*(int *)(iVar1 + 0x36) != *(int *)&DAT_1610_0610 &&
        ((*(int *)(iVar1 + 0x36) != *(int *)&DAT_1610_05b2 &&
         (*(int *)((int)**(undefined4 **)*(undefined4 *)&DAT_1610_295c + 0x3a) !=
          *(int *)(iVar1 + 0x36))))))) {
      FUN_10f8_0c94(*(undefined2 *)(iVar1 + 0x36),(int)*(undefined4 *)&DAT_1610_07f2,
                    (int)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10));
      DELETEDC(0x10f8,*(undefined2 *)(iVar1 + 0x36));
      *(undefined2 *)(iVar1 + 0x36) = 0;
    }
    *(undefined4 *)(iVar1 + 0x44) = 0;
    FUN_1130_0c7c((int *)param_1,uVar5);
  }
  return;
}


