
/* ==== FUN_1218_052f @ 1218:052f ==== 
 * signature: undefined __cdecl16far FUN_1218_052f(void)
 * body: 1218:052f-1218:061d
 */

void __cdecl16far FUN_1218_052f(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  char cVar10;
  undefined2 unaff_SS;
  uint local_a;
  undefined1 local_8 [6];
  
  uVar6 = DAT_1610_21d2;
  iVar3 = *(int *)0x87e4;
  puVar1 = (uint *)0x87e4;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
  uVar6 = DAT_1610_21d2;
  piVar5 = (int *)*(undefined4 *)0x87e8;
  bVar4 = *(byte *)(*piVar5 + iVar3);
  local_a = (uint)bVar4;
  if ((*(byte *)0x87fe & 0x40) == 0) {
    iVar3 = *(int *)0x87e4;
    puVar1 = (uint *)0x87e4;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
    piVar5 = (int *)*(undefined4 *)0x87e8;
    local_a = CONCAT11(bVar4,*(undefined1 *)(*piVar5 + iVar3));
  }
  cVar10 = FUN_1098_0a1c(local_8,unaff_SS,0,0,local_a);
  uVar9 = DAT_1608_8786;
  uVar8 = DAT_1608_8784;
  uVar7 = DAT_1608_8782;
  uVar6 = DAT_1608_8780;
  if (cVar10 != '\0') {
    FUN_1058_0230();
    FUN_1218_0230(uVar6,uVar7,uVar8,uVar9,local_8,unaff_SS,0,0,local_a);
  }
  return;
}


