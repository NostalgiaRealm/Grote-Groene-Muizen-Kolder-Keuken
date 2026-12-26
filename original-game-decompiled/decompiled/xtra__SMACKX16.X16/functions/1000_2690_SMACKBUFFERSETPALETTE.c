
/* ==== SMACKBUFFERSETPALETTE @ 1000:2690 ==== 
 * signature: undefined2 __stdcall16far SMACKBUFFERSETPALETTE(int param_1, int param_2)
 * body: 1000:2690-1000:2759
 */

undefined2 __stdcall16far SMACKBUFFERSETPALETTE(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  if (((param_2 != 0) || (param_1 != 0)) &&
     (*(int *)(param_1 + 0xe) == 0 && *(int *)(param_1 + 0xc) == 0)) {
    if (*(int *)(param_1 + 0x45a) == 0 && *(int *)(param_1 + 0x458) == 0) {
      FUN_1000_3de0();
    }
    uVar3 = *(undefined2 *)(param_1 + 0x464);
    uVar1 = GETDC();
    uVar4 = uVar1;
    uVar2 = SELECTPALETTE((char *)s__SmackClose_4_1018_1018 + 8,0,*(undefined2 *)(param_1 + 0x458));
    uVar3 = REALIZEPALETTE((char *)s__SmackClose_4_1018_1018 + 8,uVar1,uVar4,uVar3,uVar2);
    if (*(int *)(param_1 + 0x446) != 0 || *(int *)(param_1 + 0x444) != 0) {
      INVALIDATERECT((char *)s__SmackClose_4_1018_1018 + 8,0,0,0,*(undefined2 *)(param_1 + 0x464));
    }
    SELECTPALETTE((char *)s__SmackClose_4_1018_1018 + 8,0,uVar2);
    RELEASEDC((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
    return uVar3;
  }
  return 0;
}


