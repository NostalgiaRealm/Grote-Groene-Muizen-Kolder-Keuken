
/* ==== SMACKCOLORREMAP @ 1000:1070 ==== 
 * signature: undefined __stdcall16far SMACKCOLORREMAP(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, uint param_5, undefined2 param_6, undefined4 param_7)
 * body: 1000:1070-1000:110b
 */

void __stdcall16far
SMACKCOLORREMAP(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               uint param_5,undefined2 param_6,undefined4 param_7)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  uVar2 = (undefined2)((ulong)param_7 >> 0x10);
  if (DAT_1018_0058 == 0) {
    uVar5 = *(undefined2 *)((int)param_7 + 0x3ae);
    uVar2 = *(undefined2 *)((int)param_7 + 0x3ac);
    uVar3 = GETSELECTORBASE();
    uVar1 = param_5 + (uint)uVar3;
    uVar4 = GETSELECTORBASE((char *)s__SmackClose_4_1018_1018 + 8,DAT_1018_1a16,param_6,uVar2,uVar5)
    ;
    (*DAT_1018_19ec)((char *)s__SmackClose_4_1018_1018 + 8,0xc,param_1,param_2,param_3,param_4,
                     uVar1 - (uint)uVar4,
                     (((int)((ulong)uVar3 >> 0x10) + (uint)CARRY2(param_5,(uint)uVar3)) -
                     (int)((ulong)uVar4 >> 0x10)) - (uint)(uVar1 < (uint)uVar4));
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}


