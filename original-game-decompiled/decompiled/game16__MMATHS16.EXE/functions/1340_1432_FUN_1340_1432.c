
/* ==== FUN_1340_1432 @ 1340:1432 ==== 
 * signature: undefined __stdcall16far FUN_1340_1432(void)
 * body: 1340:1432-1340:146e
 */

void __stdcall16far FUN_1340_1432(undefined4 param_1,float param_2)

{
  code *pcVar1;
  undefined2 unaff_SS;
  longdouble lVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  undefined1 local_6 [2];
  undefined2 local_4;
  
  local_6[0] = 0;
  local_4 = 6;
  puVar6 = local_6;
  lVar2 = (longdouble)param_2;
  uVar3 = (undefined2)((unkuint10)lVar2 >> 0x20);
  uVar4 = (undefined2)((unkuint10)lVar2 >> 0x30);
  uVar5 = (undefined2)((unkuint10)lVar2 >> 0x40);
  pcVar1 = (code *)swi(0x3d);
  uVar7 = unaff_SS;
  (*pcVar1)((int)((unkuint10)lVar2 >> 0x10),uVar3,uVar4,uVar5,puVar6);
  FUN_1370_130a(&stack0xffda,unaff_SS,uVar3,uVar4,uVar5,puVar6,uVar7);
  FUN_11c8_046c((int)param_1,(int)((ulong)param_1 >> 0x10),&stack0xffda);
  return;
}


