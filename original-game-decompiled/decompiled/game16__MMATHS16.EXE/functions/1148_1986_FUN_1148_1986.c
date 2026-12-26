
/* ==== FUN_1148_1986 @ 1148:1986 ==== 
 * signature: undefined __stdcall16far FUN_1148_1986(void)
 * body: 1148:1986-1148:19e4;1148:19e6-1148:1a2a;1148:1a2c-1148:1aac
 */

void __stdcall16far
FUN_1148_1986(long param_1,long param_2,char *param_3,undefined2 param_4,undefined4 *param_5)

{
  char cVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  char *pcVar4;
  undefined2 unaff_SS;
  bool bVar5;
  undefined4 uVar6;
  undefined4 *local_e;
  undefined2 local_8;
  undefined4 local_6;
  
  puVar2 = param_5;
  do {
    if (param_1 < 1) {
      return;
    }
    param_5._0_2_ = (undefined4 *)puVar2;
    param_5._2_2_ = (int)((ulong)puVar2 >> 0x10);
    if ((param_2._2_2_ + (uint)CARRY2((uint)param_2,(uint)(undefined4 *)param_5)) * 0x1000 +
        param_5._2_2_ == param_5._2_2_) {
      local_6 = (undefined4 *)0x0;
      param_5 = puVar2;
    }
    else {
      FUN_1318_00ac(param_2,&local_e,unaff_SS,puVar2);
      if (local_e == (undefined4 *)0x0) {
        return;
      }
      param_5 = (undefined4 *)*local_e;
      local_6 = puVar2;
    }
    cVar1 = *param_3;
    local_8 = param_4;
    puVar2 = param_5;
    pcVar4 = param_3;
    while (cVar1 != '\0') {
      cVar1 = *pcVar4;
      param_5._0_2_ = (undefined4 *)puVar2;
      param_5._2_2_ = (int)((ulong)puVar2 >> 0x10);
      if (cVar1 == '1') {
        bVar5 = (undefined4 *)0xfffe < (undefined4 *)param_5;
        param_5._0_2_ = (undefined4 *)((int)(undefined4 *)param_5 + 1);
LAB_1148_1a46:
        param_5 = (undefined4 *)
                  CONCAT22(param_5._2_2_ + (-(uint)bVar5 & 0xd0),(undefined4 *)param_5);
        puVar2 = param_5;
      }
      else {
        if (cVar1 == '2') {
          uVar3 = FUN_1148_1962();
          *(undefined2 *)puVar2 = uVar3;
          bVar5 = (undefined4 *)0xfffd < (undefined4 *)param_5;
          param_5._0_2_ = (undefined4 *)((int)(undefined4 *)param_5 + 2);
          goto LAB_1148_1a46;
        }
        if (cVar1 == '4') {
          uVar6 = FUN_1148_1aae(*puVar2);
          *(int *)puVar2 = (int)uVar6;
          *(undefined2 *)((int)(undefined4 *)param_5 + 2) = (int)((ulong)uVar6 >> 0x10);
          bVar5 = (undefined4 *)0xfffb < (undefined4 *)param_5;
          param_5._0_2_ = (undefined4 *)param_5 + 1;
          goto LAB_1148_1a46;
        }
      }
      param_5 = puVar2;
      pcVar4 = pcVar4 + 1;
      puVar2 = param_5;
      cVar1 = *pcVar4;
    }
    param_5 = puVar2;
    if (local_6 != (undefined4 *)0x0) {
      FUN_1088_057a(param_2,local_6,*local_e);
      FUN_1130_0c7c(local_e);
      param_5 = (undefined4 *)
                CONCAT22((param_2._2_2_ + (uint)CARRY2((uint)param_2,(uint)(undefined4 *)local_6)) *
                         0x1000 + local_6._2_2_,
                         (undefined4 *)((uint)param_2 + (int)(undefined4 *)local_6));
    }
    param_1 = param_1 - param_2;
    puVar2 = param_5;
  } while( true );
}


