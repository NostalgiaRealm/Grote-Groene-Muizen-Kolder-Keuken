
/* ==== SMACKTOBUFFER @ 1000:14a0 ==== 
 * signature: undefined __stdcall16far SMACKTOBUFFER(undefined2 param_1, undefined2 param_2, uint param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined2 param_12, undefined4 param_13)
 * body: 1000:14a0-1000:155c
 */

void __stdcall16far
SMACKTOBUFFER(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
             undefined4 param_13)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  uVar2 = (undefined2)((ulong)param_13 >> 0x10);
  if (DAT_1018_0058 == 0) {
    uVar5 = *(undefined2 *)((int)param_13 + 0x3ae);
    uVar2 = *(undefined2 *)((int)param_13 + 0x3ac);
    uVar3 = GETSELECTORBASE();
    uVar1 = param_3 + (uint)uVar3;
    uVar4 = GETSELECTORBASE((char *)s__SmackClose_4_1018_1018 + 8,DAT_1018_1a16,param_4,param_5,
                            param_6,param_7,param_8,param_9,param_10,param_11,param_12,uVar2,uVar5);
    (*DAT_1018_19ec)((char *)s__SmackClose_4_1018_1018 + 8,3,param_1,param_2,uVar1 - (uint)uVar4,
                     (((int)((ulong)uVar3 >> 0x10) + (uint)CARRY2(param_3,(uint)uVar3)) -
                     (int)((ulong)uVar4 >> 0x10)) - (uint)(uVar1 < (uint)uVar4));
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}


