
/* ==== FUN_12e0_1da2 @ 12e0:1da2 ==== 
 * signature: undefined __cdecl16far FUN_12e0_1da2(void)
 * body: 12e0:1da2-12e0:1f3b
 */

void __cdecl16far FUN_12e0_1da2(void)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  undefined2 *puVar4;
  int *piVar5;
  char cVar6;
  undefined2 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 local_e;
  undefined4 local_a;
  uint local_6;
  
  uVar7 = DAT_1610_21d2;
  iVar10 = *(int *)0x87e4;
  puVar1 = (uint *)0x87e4;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
  uVar7 = DAT_1610_21d2;
  piVar5 = (int *)*(undefined4 *)0x87e8;
  bVar3 = *(byte *)(*piVar5 + iVar10);
  local_6 = (uint)bVar3;
  if ((*(byte *)0x87fe & 0x40) == 0) {
    iVar10 = *(int *)0x87e4;
    puVar1 = (uint *)0x87e4;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
    piVar5 = (int *)*(undefined4 *)0x87e8;
    local_6 = CONCAT11(bVar3,*(undefined1 *)(*piVar5 + iVar10));
  }
  if (0 < *(int *)0x8784) {
    piVar5 = (int *)*(undefined4 *)0x8774;
    iVar10 = ((int *)piVar5)[1];
    piVar8 = (int *)(*piVar5 + *(int *)0x877c + *(int *)0x8784 * -8);
    local_e = (int *)CONCAT22(iVar10,piVar8);
    if ((*local_e == 6) && (piVar8[1] == 0)) {
      local_a = (undefined4 *)CONCAT22(piVar8[3],(undefined4 *)piVar8[2]);
      puVar4 = (undefined2 *)((int)*(undefined4 *)*local_a + 4);
      cVar6 = (*(code *)*puVar4)();
      if (cVar6 != '\0') {
        return;
      }
    }
  }
  puVar9 = (undefined4 *)*(int *)0x8816;
  iVar10 = *(int *)0x8818;
  local_a = (undefined4 *)CONCAT22(iVar10,puVar9);
  if ((puVar9 != (undefined4 *)0x0) || (iVar10 != 0)) {
    uVar7 = FUN_10a8_1f52(local_6);
    puVar4 = (undefined2 *)((int)*(undefined4 *)*local_a + 0x24);
    (*(code *)*puVar4)(0x10a8,uVar7,puVar9,iVar10);
  }
  return;
}


