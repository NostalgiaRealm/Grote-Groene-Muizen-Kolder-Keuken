
/* ==== SMACKGETTRACKDATA @ 1000:1270 ==== 
 * signature: undefined __stdcall16far SMACKGETTRACKDATA(undefined2 param_1, undefined2 param_2, uint param_3, undefined2 param_4, undefined4 param_5)
 * body: 1000:1270-1000:12f9
 */

void __stdcall16far
SMACKGETTRACKDATA(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 param_4,
                 undefined4 param_5)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  uVar2 = (undefined2)((ulong)param_5 >> 0x10);
  if (DAT_1018_0058 == 0) {
    uVar5 = *(undefined2 *)((int)param_5 + 0x3ae);
    uVar2 = *(undefined2 *)((int)param_5 + 0x3ac);
    uVar3 = GETSELECTORBASE();
    uVar1 = param_3 + (uint)uVar3;
    uVar4 = GETSELECTORBASE((char *)s__SmackClose_4_1018_1018 + 8,DAT_1018_1a16,param_4,uVar2,uVar5)
    ;
    (*DAT_1018_19ec)((char *)s__SmackClose_4_1018_1018 + 8,8,param_1,param_2,uVar1 - (uint)uVar4,
                     (((int)((ulong)uVar3 >> 0x10) + (uint)CARRY2(param_3,(uint)uVar3)) -
                     (int)((ulong)uVar4 >> 0x10)) - (uint)(uVar1 < (uint)uVar4));
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}


