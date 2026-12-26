
/* ==== FUN_10a0_0858 @ 10a0:0858 ==== 
 * signature: undefined __stdcall16far FUN_10a0_0858(void)
 * body: 10a0:0858-10a0:0886;10a0:0888-10a0:08aa;10a0:08ac-10a0:090e;10a0:0910-10a0:0931
 */

void __stdcall16far FUN_10a0_0858(uint *param_1,code *param_2,undefined2 param_3,uint *param_4)

{
  uint uVar1;
  undefined2 *puVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined1 local_110 [262];
  uint local_a;
  uint local_8;
  uint local_4;
  
  uVar7 = (undefined2)((ulong)param_4 >> 0x10);
  puVar6 = (uint *)param_4;
  uVar1 = *param_4;
  uVar4 = puVar6[1];
  puVar5 = (uint *)param_1;
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  if (uVar4 == 0) {
    if (uVar1 == 9) {
      local_a = FUN_1008_0440();
      local_8 = uVar4;
LAB_10a0_08f0:
      if (*param_1 == 0) {
        *param_1 = local_8;
      }
      puVar5[1] = local_a;
      return;
    }
    if (uVar1 < 10) {
      cVar3 = (char)uVar1;
      if (cVar3 == '\x01') {
        FUN_1080_0f3a(local_110,unaff_SS,(int)*(undefined4 *)(puVar6 + 2),
                      (int)((ulong)*(undefined4 *)(puVar6 + 2) >> 0x10));
        (*param_2)(0x1080,puVar5,uVar8,local_110);
        return;
      }
      if (cVar3 == '\x04') {
        local_a = puVar6[2];
        local_8 = puVar6[3];
        goto LAB_10a0_08f0;
      }
      if (cVar3 == '\x06') {
        local_4 = puVar6[3];
        puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)puVar6[2] + 0x14);
        cVar3 = (*(code *)*puVar2)();
        if (cVar3 != '\0') goto LAB_10a0_08f0;
      }
    }
  }
  FUN_1500_64c2((int)*(undefined4 *)param_4,(int)((ulong)*(undefined4 *)param_4 >> 0x10),
                (int)*(undefined4 *)((uint *)param_4 + 2),
                (int)((ulong)*(undefined4 *)((uint *)param_4 + 2) >> 0x10),0x24);
  puVar5[1] = 0xffff;
  return;
}


