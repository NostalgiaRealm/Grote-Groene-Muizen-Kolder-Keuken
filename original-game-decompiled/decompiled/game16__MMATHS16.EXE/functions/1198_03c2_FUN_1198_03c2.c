
/* ==== FUN_1198_03c2 @ 1198:03c2 ==== 
 * signature: undefined __stdcall16far FUN_1198_03c2(void)
 * body: 1198:03c2-1198:0485
 */

void __stdcall16far FUN_1198_03c2(byte param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined1 local_6 [2];
  undefined2 local_4;
  
  *(undefined2 *)(param_3 + 4) = 1;
  *(undefined2 *)(param_3 + 6) = 1;
  *(undefined4 *)(param_3 + 0x28) = 0;
  FUN_1198_0000(param_3,param_4);
  FUN_1190_03c8(param_3 + 0x14,param_4);
  *(undefined2 *)(param_3 + 0x40) = 0xffff;
  if (((param_1 & 0x20) == 0) && (*(char *)0x913c != '\0')) {
    uVar2 = FUN_1170_004e(param_3,param_4);
    local_4 = (undefined2)((ulong)uVar2 >> 0x10);
    FUN_1198_1334();
    FUN_1170_004e((int)uVar2,local_4);
  }
  *(undefined4 *)(param_3 + 0xc) = 0;
  *(undefined4 *)(param_3 + 0x34) = 0;
  *(undefined4 *)(param_3 + 0x38) = 0;
  *(undefined1 *)(param_3 + 0x42) = 0;
  *(undefined1 *)(param_3 + 0x43) = 0;
  *(undefined1 *)(param_3 + 0x44) = 1;
  *(undefined1 *)(param_3 + 0x46) = 0;
  *(undefined1 *)(param_3 + 0x4e) = 0;
  puVar1 = (undefined4 *)FUN_1198_0eb6(local_6);
  *(undefined4 *)(param_3 + 0x56) = *puVar1;
  *(undefined4 *)(param_3 + 0x3be) = 0x3c;
  *(undefined1 *)(param_3 + 0x3c2) = 0;
  return;
}


