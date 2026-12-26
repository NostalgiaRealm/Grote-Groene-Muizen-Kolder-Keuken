
/* ==== FUN_1170_09ba @ 1170:09ba ==== 
 * signature: undefined __stdcall16far FUN_1170_09ba(void)
 * body: 1170:09ba-1170:09d3;1170:0a1a-1170:0a5a;1170:0a5c-1170:0ae2;1170:0ae4-1170:0b02;1170:0b04-1170:0b12;1170:0b14-1170:0b4e;1170:0b50-1170:0b5c;1170:0b5e-1170:0bac;1170:0bae-1170:0be2
 */

void __stdcall16far FUN_1170_09ba(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined4 uVar11;
  undefined4 local_46 [6];
  undefined1 local_2e [38];
  int local_8;
  undefined4 *local_6;
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  piVar8 = (int *)param_1;
  switch(piVar8[4]) {
  case 0:
    iVar5 = *param_1;
    local_8 = piVar8[1];
    _local_6 = *(undefined4 **)(piVar8 + 0xb);
    if (2 < (long)_local_6) {
      _local_6 = (undefined4 *)0x2;
    }
    if ((long)_local_6 < 2) {
      *(undefined2 *)(iVar5 + 0x18) = 3;
    }
    else {
      DAT_1610_2d6a = FUN_1078_1d74(2,0,iVar5 + 0x18,local_8,*(undefined4 *)(piVar8 + 5));
    }
    FUN_11a8_0eac(iVar5,local_8);
    *(byte *)(iVar5 + 0xd) = *(byte *)(iVar5 + 0xd) | 8;
    break;
  case 1:
    (piVar8 + 0xd)[0] = 2;
    (piVar8 + 0xd)[1] = 0;
    break;
  case 2:
    iVar5 = piVar8[1];
    puVar9 = local_46;
    puVar6 = (undefined4 *)*(undefined4 **)param_1;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar4 = puVar9;
      puVar9 = puVar9 + 1;
      puVar3 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar4 = *puVar3;
    }
    _local_6 = (undefined4 *)CONCAT22(unaff_SS,local_46);
    FUN_11a8_0eac(local_46,unaff_SS);
    DAT_1610_2d6a = FUN_1410_037c(2,0,local_2e,unaff_SS,*(undefined4 *)(piVar8 + 5));
    break;
  default:
    FUN_1050_248e(piVar8,uVar10);
    break;
  case 5:
  case 7:
  case 9:
    break;
  case 10:
    *(undefined4 *)piVar8[5] = 0;
    piVar8[0xe] = 0;
    piVar8[0xd] = 0;
    break;
  case 0xb:
    (piVar8 + 0xd)[0] = 0x5249;
    (piVar8 + 0xd)[1] = 0x5343;
    return;
  case 0xe:
    FUN_1050_248e(piVar8,uVar10);
    FUN_13d8_08c4(1,0,0x9ee,0x1610,0,*(undefined4 *)param_1);
    *(undefined2 *)((int)*(undefined4 *)param_1 + 0x18) = 3;
    return;
  case 0x10:
    FUN_13e8_1600(piVar8,uVar10);
    return;
  case 0x11:
    FUN_13e8_16b2(piVar8,uVar10);
    return;
  case 0x15:
    uVar11 = FUN_1068_0574(**(undefined4 **)param_1);
    piVar8[0xd] = (int)uVar11;
    piVar8[0xe] = (int)((ulong)uVar11 >> 0x10);
    if (*(long *)((int)*(undefined4 *)**(undefined4 **)param_1 + 4) != 0) {
      uVar11 = FUN_1068_0574(*(undefined4 *)((int)*(undefined4 *)**(undefined4 **)param_1 + 4));
      puVar1 = (uint *)(piVar8 + 0xd);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + (uint)uVar11;
      piVar8[0xe] = piVar8[0xe] + (int)((ulong)uVar11 >> 0x10) + (uint)CARRY2(uVar2,(uint)uVar11);
      return;
    }
    break;
  case 0x22:
    FUN_1050_248e(piVar8,uVar10);
    if (*(long *)(piVar8 + 0xd) == -0x7ffbf82b) {
      uVar11 = FUN_13e8_1714(*(undefined4 *)(piVar8 + 5),*(undefined4 *)(piVar8 + 2));
      piVar8[0xd] = (int)uVar11;
      piVar8[0xe] = (int)((ulong)uVar11 >> 0x10);
    }
  }
  return;
}


