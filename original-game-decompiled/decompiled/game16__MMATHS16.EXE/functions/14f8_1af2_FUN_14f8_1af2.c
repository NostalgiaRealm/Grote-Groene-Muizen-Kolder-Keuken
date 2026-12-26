
/* ==== FUN_14f8_1af2 @ 14f8:1af2 ==== 
 * signature: undefined __cdecl16far FUN_14f8_1af2(void)
 * body: 14f8:1af2-14f8:1b2e;14f8:1b30-14f8:1b34;14f8:1b36-14f8:1b3a;14f8:1b3c-14f8:1b40;14f8:1b42-14f8:1b46;14f8:1b48-14f8:1c46;14f8:1c48-14f8:1c52
 */

void __cdecl16far FUN_14f8_1af2(void)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined4 *puVar6;
  long local_16;
  undefined4 local_12;
  int local_e;
  int local_c [2];
  undefined2 local_8;
  undefined4 local_6;
  
  cVar2 = FUN_11d0_12ec(local_c,unaff_SS,&local_16,unaff_SS);
  if (((cVar2 == '\0') ||
      ((((local_c[0] != 0x37 && (local_c[0] != 0x38)) && (local_c[0] != 0x4e)) &&
       ((local_c[0] != 0x69 && (local_c[0] != 0x1ac)))))) ||
     ((cVar2 = FUN_11d0_12ec(&local_e,unaff_SS,&local_16,unaff_SS), cVar2 == '\0' ||
      (local_e != 0x19)))) {
    FUN_14f8_2bfa();
  }
  else {
    uVar5 = FUN_14f8_29e6(*(undefined4 *)0x86f2);
    uVar4 = (undefined2)((ulong)*(undefined4 *)0x86f2 >> 0x10);
    iVar3 = (int)*(undefined4 *)0x86f2;
    puVar1 = (uint *)(iVar3 + 8);
    local_6 = CONCAT22(((int)((ulong)uVar5 >> 0x10) - *(int *)(iVar3 + 10)) -
                       (uint)((uint)uVar5 < *puVar1),(uint)uVar5 - *puVar1);
    puVar6 = (undefined4 *)FUN_1068_082c();
    local_8 = (undefined2)((ulong)puVar6 >> 0x10);
    if (puVar6 != (undefined4 *)0x0) {
      uVar4 = (undefined2)((ulong)*(undefined4 *)0x86f2 >> 0x10);
      iVar3 = (int)*(undefined4 *)0x86f2;
      uVar5 = *(undefined4 *)*(undefined4 *)(iVar3 + 4);
      FUN_1120_0d42(local_6,*puVar6,
                    CONCAT22((int)((ulong)uVar5 >> 0x10),(int)uVar5 + *(int *)(iVar3 + 8)));
      uVar5 = *(undefined4 *)puVar6;
      *(undefined1 *)((int)uVar5 + (int)local_6) = 0;
      FUN_14f8_19c4();
      if (*(int *)0x86f0 == 0) {
        FUN_1228_127c();
        FUN_11e8_0a00(0x5d0000);
      }
      FUN_1058_0a5e((undefined4 *)puVar6,local_8);
      while (FUN_11d0_12d0(&local_16,unaff_SS), local_16 != 0) {
        FUN_1058_0a96(local_16,local_12);
      }
    }
  }
  return;
}


