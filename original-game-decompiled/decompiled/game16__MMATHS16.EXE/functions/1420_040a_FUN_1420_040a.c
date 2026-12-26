
/* ==== FUN_1420_040a @ 1420:040a ==== 
 * signature: undefined __cdecl16far FUN_1420_040a(void)
 * body: 1420:040a-1420:04a1
 */

uint __cdecl16far FUN_1420_040a(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined1 local_6 [2];
  undefined2 local_4;
  
  uVar5 = 0;
  puVar2 = (undefined4 *)FUN_14a0_06c2();
  uVar1 = *puVar2;
  iVar3 = *(int *)((int)puVar2 + 2);
  while ((iVar3 != 0 &&
         (lVar6 = FUN_1010_0122((int)uVar1,iVar3), local_4 = (undefined2)((ulong)lVar6 >> 0x10),
         lVar6 != 0))) {
    iVar3 = FUN_1050_05e8(1,lVar6);
    if ((iVar3 != 0) &&
       ((*(int *)((int)lVar6 + 0x1c) < 0 &&
        (uVar4 = (uint)*(byte *)((int)lVar6 + 0x33), uVar5 < uVar4)))) {
      uVar5 = uVar4;
    }
    puVar2 = (undefined4 *)FUN_14a0_0734(local_6,uVar1);
    uVar1 = *puVar2;
    iVar3 = *(int *)((int)puVar2 + 2);
  }
  if (uVar5 == 0) {
    uVar5 = *(uint *)((int)DAT_1610_29f0 + 0x62);
    if ((int)uVar5 < 1) {
      uVar5 = 1;
    }
    return uVar5;
  }
  return uVar5;
}


