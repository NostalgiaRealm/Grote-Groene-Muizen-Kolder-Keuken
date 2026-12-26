
/* ==== FUN_11d0_094c @ 11d0:094c ==== 
 * signature: undefined __cdecl16far FUN_11d0_094c(void)
 * body: 11d0:094c-11d0:0c06
 */

void __cdecl16far FUN_11d0_094c(void)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_4a;
  undefined1 local_46 [52];
  undefined4 local_12;
  int local_e;
  char local_b;
  undefined4 local_a;
  int local_4;
  
  local_b = FUN_11d0_0846(local_46,unaff_SS,&local_e,unaff_SS,&local_12,unaff_SS);
  local_4a = (undefined4 *)CONCAT22(DAT_1610_2118,(undefined4 *)0x86f8);
  piVar2 = (int *)*(undefined4 *)0x86f8;
  local_4 = ((int *)piVar2)[1];
  *(undefined4 *)(*piVar2 + 0x3e) = *(undefined4 *)(*piVar2 + 8);
  FUN_11d0_13c2();
  piVar2 = (int *)*local_4a;
  local_4 = ((int *)piVar2)[1];
  *(undefined4 *)(*piVar2 + 0x44) = *(undefined4 *)(*piVar2 + 8);
  FUN_11d0_13c2();
  local_a = *(long *)((int)*(undefined4 *)*(undefined4 *)0x8700 + 8);
  piVar2 = (int *)*local_4a;
  iVar1 = *piVar2;
  local_4 = ((int *)piVar2)[1];
  *(undefined2 *)(iVar1 + 0x48) = (int)local_a;
  *(undefined4 *)(iVar1 + 0x4a) = *(undefined4 *)(iVar1 + 8);
  FUN_1010_0446(0,*(undefined4 *)0x8700);
  uVar4 = (undefined2)((qword)((sqword)local_a * 0x2a) >> 0x20);
  FUN_11d0_137a((long)((sqword)local_a * 0x2a),
                CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)0x8700 >> 0x10),
                         (int)*(undefined4 *)*(undefined4 *)0x8700 + 0x14),*local_4a);
  FUN_1010_0474(0,*(undefined4 *)0x8700);
  local_a = *(long *)((int)*(undefined4 *)*(undefined4 *)0x8704 + 8);
  piVar2 = (int *)*local_4a;
  iVar1 = *piVar2;
  local_4 = ((int *)piVar2)[1];
  *(undefined2 *)(iVar1 + 0x4e) = (int)local_a;
  *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(iVar1 + 8);
  FUN_1010_0446(0,*(undefined4 *)0x8704);
  FUN_11d0_137a(local_a << 3,
                CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)0x8704 >> 0x10),
                         (int)*(undefined4 *)*(undefined4 *)0x8704 + 0x14),*local_4a);
  FUN_1010_0474(0,*(undefined4 *)0x8704);
  uVar3 = FUN_11d0_15ba(*(undefined4 *)0x8708);
  local_a = CONCAT22(uVar4,uVar3);
  piVar2 = (int *)*local_4a;
  iVar1 = *piVar2;
  local_4 = ((int *)piVar2)[1];
  *(undefined4 *)(iVar1 + 0x54) = local_a;
  *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(iVar1 + 8);
  FUN_1010_0446(0,*(undefined4 *)0x8708);
  FUN_11d0_137a(local_a,CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)0x8708 >> 0x10),
                                 (int)*(undefined4 *)*(undefined4 *)0x8708 + 0x12),*local_4a);
  FUN_1010_0474(0,*(undefined4 *)0x8708);
  if (local_b != '\0') {
    piVar2 = (int *)*local_4a;
    iVar1 = *piVar2;
    local_4 = ((int *)piVar2)[1];
    *(undefined4 *)(iVar1 + 0x38) = local_12;
    *(int *)(iVar1 + 0x32) = local_e;
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar1 + 8);
    FUN_11d0_137a(local_e * 2,0,local_46,unaff_SS,*local_4a);
  }
  FUN_11d0_15e2(*local_4a);
  if ((*(byte *)((int)*(undefined4 *)*local_4a + 0x26) & 2) != 0) {
    FUN_11e0_0614(*local_4a);
  }
  return;
}


