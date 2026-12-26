
/* ==== FUN_12e0_1cd8 @ 12e0:1cd8 ==== 
 * signature: undefined __cdecl16far FUN_12e0_1cd8(void)
 * body: 12e0:1cd8-12e0:1da1
 */

void __cdecl16far FUN_12e0_1cd8(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  undefined4 local_14;
  
  uVar4 = DAT_1610_21d2;
  puVar1 = (undefined4 *)*(int *)0x8816;
  iVar2 = *(int *)0x8818;
  local_14 = (undefined4 *)CONCAT22(iVar2,puVar1);
  uVar3 = *(undefined2 *)0x8786;
  *(undefined2 *)0x881a = *(undefined2 *)0x8784;
  *(undefined2 *)0x881c = uVar3;
  FUN_1058_0230();
  uVar3 = *(undefined2 *)0x8784;
  uVar4 = *(undefined2 *)0x8786;
  FUN_1058_0230();
  uVar7 = DAT_1610_21d2;
  uVar5 = *(undefined2 *)0x8786;
  *(undefined2 *)0x8816 = *(undefined2 *)0x8784;
  *(undefined2 *)0x8818 = uVar5;
  FUN_1058_0230();
  if ((puVar1 != (undefined4 *)0x0) || (iVar2 != 0)) {
    puVar6 = (undefined2 *)((int)*(undefined4 *)*local_14 + 0x20);
    (*(code *)*puVar6)(0x1058,uVar3,uVar4,puVar1,iVar2);
    FUN_1058_0a96(6,0,puVar1,iVar2);
  }
  return;
}


