
/* ==== FUN_1180_0f80 @ 1180:0f80 ==== 
 * signature: undefined __stdcall16far FUN_1180_0f80(void)
 * body: 1180:0f80-1180:0fe5
 */

undefined4 __stdcall16far FUN_1180_0f80(byte *param_1,undefined4 *param_2)

{
  char cVar1;
  uint uVar2;
  byte *pbVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (*param_1 == 0xff) {
    uVar2 = 0xffff;
    pbVar3 = (byte *)param_1;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar3 != 0);
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)*param_1;
  }
  cVar1 = FUN_1088_0462(0,&local_6,unaff_SS,(long)(int)uVar2,
                        (byte *)CONCAT22(uVar4,(byte *)param_1 + 1),
                        *(undefined4 *)((int)*param_2 + 8));
  if (cVar1 != '\0') {
    return CONCAT22(local_4,local_6);
  }
  return 0xffffffff;
}


