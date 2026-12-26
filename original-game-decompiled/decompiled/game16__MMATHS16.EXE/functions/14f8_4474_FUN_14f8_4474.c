
/* ==== FUN_14f8_4474 @ 14f8:4474 ==== 
 * signature: undefined __stdcall16far FUN_14f8_4474(void)
 * body: 14f8:4474-14f8:4484;14f8:4486-14f8:455e
 */

uint __stdcall16far FUN_14f8_4474(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  uint uVar3;
  undefined2 unaff_SS;
  undefined1 local_1e [20];
  undefined2 local_a;
  char local_8;
  char local_7;
  undefined4 *local_6;
  
  uVar3 = 0;
  local_8 = param_1 != 1;
  local_a = *(undefined2 *)0x87be;
  FUN_1058_0bd6();
  local_6 = (undefined4 *)*(undefined4 *)0x87b0;
  uVar1 = *(undefined4 *)local_6;
  local_7 = '\x01' - ((*(byte *)((int)uVar1 + 0x26) & 0x40) == 0);
  if (((local_8 != '\0') || ((*(byte *)((int)*local_6 + 0x26) & 1) != 0)) || (local_7 != '\0')) {
    uVar2 = 0;
    if (local_7 != '\0') {
      uVar3 = FUN_14f8_3ea8((undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),(int)param_3,
                            (int)((ulong)param_3 >> 0x10),local_1e,unaff_SS);
      uVar2 = (ulong)uVar3;
      if (uVar3 != 0) goto LAB_14f8_4539;
    }
    uVar3 = FUN_14f8_436a((int)CONCAT31((int3)(uVar2 >> 8),local_8),(int)param_2,
                          (int)((ulong)param_2 >> 0x10),(undefined4 *)local_6,
                          (int)((ulong)local_6 >> 0x10),param_3);
    if (uVar3 == 0) {
      uVar1 = *(undefined4 *)((int)*local_6 + 0x20);
      uVar3 = FUN_14f8_41a2((int)uVar1,(int)((ulong)uVar1 >> 0x10),(int)*(undefined4 *)0x87ac,
                            (int)((ulong)*(undefined4 *)0x87ac >> 0x10),param_3);
    }
  }
LAB_14f8_4539:
  if (local_7 != '\0') {
    uVar3 = FUN_14f8_3fc4((undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),uVar3,local_1e,
                          unaff_SS);
  }
  FUN_1058_0bd6();
  return uVar3;
}


