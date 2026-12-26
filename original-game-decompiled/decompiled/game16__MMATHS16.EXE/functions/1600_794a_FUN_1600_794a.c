
/* ==== FUN_1600_794a @ 1600:794a ==== 
 * signature: undefined __cdecl16far FUN_1600_794a(void)
 * body: 1600:794a-1600:799a;1600:799c-1600:7a97
 */

int __cdecl16far FUN_1600_794a(undefined2 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int in_DX;
  uint uVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined4 uVar6;
  undefined2 local_18;
  undefined2 local_16;
  int local_12;
  char local_f;
  undefined4 local_e;
  long local_a;
  undefined4 local_6;
  
  *(undefined1 *)((int)param_1 + 0x2b) = 0;
  FUN_15c0_0442(param_1 + 8,param_2,*param_1,param_1[1]);
  iVar2 = FUN_15c0_034e(param_1 + 8,param_2,*param_1,param_1[1]);
  local_a = CONCAT22(in_DX,(undefined2)local_a);
  if (in_DX != 0 || iVar2 != 0) {
    return iVar2;
  }
  local_e = (undefined4 *)CONCAT22(param_1[0xf],(undefined4 *)param_1[0xe]);
  if (param_1[0xf] != 0 || (undefined4 *)param_1[0xe] != (undefined4 *)0x0) {
    do {
      local_6 = local_e;
      puVar1 = (undefined2 *)((int)*local_e + 0x4c);
      puVar4 = (undefined4 *)(*(code *)*puVar1)(0x15c0,(undefined4 *)local_e,local_e._2_2_);
      local_12 = (int)((ulong)puVar4 >> 0x10);
      puVar1 = (undefined2 *)((int)*local_e + 0x44);
      lVar5 = (*(code *)*puVar1)(0x15c0,(undefined4 *)local_e,(int)((ulong)local_e >> 0x10));
      local_a = lVar5;
      if (param_1[0x13] != 0 || param_1[0x12] != 0) {
        puVar1 = (undefined2 *)((int)**(undefined4 **)(param_1 + 0x12) + 0x18);
        (*(code *)*puVar1)(0x15c0,param_1[0x12],param_1[0x13],0,0,0,0);
      }
      if (local_a != 0) {
        puVar1 = (undefined2 *)((int)*local_6 + 0x30);
        uVar6 = (*(code *)*puVar1)(0x15c0,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),
                                   local_a,&local_18);
        uVar3 = (uint)((ulong)uVar6 >> 0x10) | (uint)uVar6;
        if (uVar3 == 0) {
          iVar2 = FUN_15c0_038a(param_1[8],param_1[9],*param_1,param_1[1],local_18,local_16,
                                (undefined4 *)local_6,local_6._2_2_,&local_f);
          if (uVar3 != 0 || iVar2 != 0) {
            return iVar2;
          }
          local_a = CONCAT22(uVar3,iVar2);
          if (local_f != '\0') {
            *(undefined1 *)((int)param_1 + 0x2b) = 1;
            local_a = CONCAT22(uVar3,iVar2);
          }
        }
      }
      local_e = (undefined4 *)CONCAT22(local_12,(undefined4 *)puVar4);
    } while (local_12 != 0 || (undefined4 *)puVar4 != (undefined4 *)0x0);
  }
  return 0;
}


