// Fill out your copyright notice in the Description page of Project Settings.



#include "BasicAnimInstance.h"
#include "GameFramework/Character.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "KismetAnimationLibrary.h"


void UBasicAnimInstance::NativeInitializeAnimation()
{
}

void UBasicAnimInstance::NativeUpdateAnimation(float DeltaSeconds)
{
	Super::NativeUpdateAnimation(DeltaSeconds);

	//ACharacter* Player = CastChecked<ACharacter>(TryGetPawnOwner());
	ACharacter* Player = Cast<ACharacter>(TryGetPawnOwner());
	

	//'check'는 break 해서 꺼버림
	//check(Player);
	
	//'ensure'은 끝내지 않고 log만 찍음
	//ensure(Player);

	if (Player)
	{
		Speed = Player->GetCharacterMovement()->Velocity.Size2D();
		//Direction = CalculateDirection(Player->GetCharacterMovement()->Velocity, Player->GetActorRotation());

		Direction = UKismetAnimationLibrary::CalcuateDirection(Player->GetCharacterMovement()->Velocity, Player->GetActorRotation());

	}
}

void UBasicAnimInstance::NativeThreadSafeUpdateAnimation(float DeltaSeconds)
{
}