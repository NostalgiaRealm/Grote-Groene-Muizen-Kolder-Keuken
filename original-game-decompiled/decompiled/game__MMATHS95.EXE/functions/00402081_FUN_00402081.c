
/* ==== FUN_00402081 @ 00402081 ==== 
 * signature: undefined __fastcall FUN_00402081(undefined4 param_1, undefined4 param_2)
 * body: 00402081-00402083
 */

void __fastcall FUN_00402081(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  int in_EAX;
  uint uVar2;
  char cVar3;
  char cVar4;
  undefined4 unaff_EBX;
  undefined3 uVar6;
  char unaff_BP;
  int unaff_EDI;
  RGBQUAD *pRVar7;
  undefined4 uStack0000000c;
  int in_stack_0000002c;
  int in_stack_00000038;
  int iVar5;
  
  *(char *)(in_EAX + -0x5affbfe1) = *(char *)(in_EAX + -0x5affbfe1) + (char)unaff_EBX;
  cVar3 = (char)((uint)param_2 >> 8);
  uVar6 = (undefined3)((uint)unaff_EBX >> 8);
  cVar4 = (char)unaff_EBX + cVar3;
  iVar5 = CONCAT31(uVar6,cVar4);
  pcVar1 = (char *)(unaff_EDI + 0x1ff30040 + iVar5);
  *pcVar1 = *pcVar1 + cVar3;
  pcVar1 = (char *)(unaff_EDI + 0x1fc40040 + iVar5);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  *(char *)(in_EAX + -0xcffbfe1) = *(char *)(in_EAX + -0xcffbfe1) + (char)param_2;
  pcVar1 = (char *)(CONCAT31(uVar6,cVar4 + cVar3) + 0x575608ec);
  *pcVar1 = *pcVar1 + unaff_BP + '\v';
  if (((*(short *)(in_stack_00000038 + 0xe) == -0x4000) &&
      (((DAT_00518d10 == 0 || (*(int *)(in_stack_00000038 + 0x34) != DAT_00518d10)) &&
       ((*(byte *)(in_stack_00000038 + 0x32) & 0x20) != 0)))) &&
     (*(int *)**(undefined4 **)(in_stack_00000038 + 0x2a) != *(int *)(in_stack_00000038 + 0x50))) {
    FUN_00401dc0(in_stack_00000038,&stack0x0000002c,(undefined4 *)&stack0x00000030);
    pRVar7 = (RGBQUAD *)(in_stack_0000002c + 0x28);
    FUN_00439220((uint *)pRVar7,in_stack_00000038,*(short *)(in_stack_0000002c + 0xe));
    if ((*(byte *)(in_stack_00000038 + 0x33) & 4) != 0) {
      uVar2 = FUN_004392d0(*(short *)(in_stack_0000002c + 0xe));
      if ((short)uVar2 != 0) {
        uStack0000000c = 0x40214b;
        FUN_00438f50(1,in_stack_00000038,*(HGDIOBJ *)(in_stack_00000038 + 0x3c),uVar2 & 0xffff,
                     pRVar7);
      }
    }
    *(undefined4 *)(in_stack_00000038 + 0x50) =
         *(undefined4 *)**(undefined4 **)(in_stack_00000038 + 0x2a);
  }
  return;
}


