
/* ==== FUN_11b0_09e4 @ 11b0:09e4 ==== 
 * signature: undefined __stdcall16far FUN_11b0_09e4(void)
 * body: 11b0:09e4-11b0:0a5a;11b0:0a5c-11b0:0b18
 */

void __stdcall16far
FUN_11b0_09e4(int param_1,int param_2,undefined4 param_3,undefined2 param_4,long *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  long *plVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long *plVar5;
  undefined4 uVar6;
  long local_e;
  undefined2 local_8;
  undefined4 *local_6;
  
  uVar4 = (undefined2)((ulong)param_5 >> 0x10);
  plVar3 = (long *)param_5;
  if (((0x45b < (int)plVar3[2]) && (*param_5 != 0)) &&
     (local_6 = (undefined4 *)FUN_1078_1e40(param_3,0x4c637478,*param_5),
     local_6 != (undefined4 *)0xffffffff)) {
    if ((int)plVar3[2] < 0x4bb) {
      FUN_1548_0256(local_6,*param_5,DAT_1610_29fc);
      FUN_1488_131c(param_3,0x4c637478,*param_5);
      return;
    }
    DAT_1610_2d6a = FUN_11b8_0d8a(&local_e,unaff_SS,local_6,*param_5,DAT_1610_29fc);
    if (DAT_1610_2d6a == 0) {
      FUN_10d0_0b36(*(undefined4 *)((int)DAT_1610_29f0 + 0x6a),local_e,DAT_1610_29fc);
      plVar3[1] = local_e;
      for (; param_2 <= param_1; param_2 = param_2 + 1) {
        puVar1 = (undefined4 *)FUN_1010_0000();
        plVar5 = (long *)FUN_1010_0122(*puVar1);
        local_8 = (undefined2)((ulong)plVar5 >> 0x10);
        if (((plVar5 != (long *)0x0) && (*(char *)((int)(long *)plVar5 + 0xe) != '\0')) &&
           (local_6 = (undefined4 *)*plVar5, local_6 != (undefined4 *)0x0)) {
          uVar4 = (undefined2)((ulong)*local_6 >> 0x10);
          iVar2 = (int)*local_6;
          uVar6 = FUN_10d0_0098(*(undefined4 *)(iVar2 + 0x10),local_e,DAT_1610_29fc);
          *(undefined2 *)(iVar2 + 4) = (int)uVar6;
          *(undefined2 *)(iVar2 + 6) = (int)((ulong)uVar6 >> 0x10);
        }
      }
    }
  }
  return;
}


