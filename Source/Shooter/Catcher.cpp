// Fill out your copyright notice in the Description page of Project Settings.


#include "Catcher.h"

ACatcher::ACatcher() : Super()
{
	SpringArm = CreateDefaultSubobject<USpringArmComponent>(TEXT("SpringArmComponent"));
	SpringArm->SetupAttachment(RootComponent);
	SpringArm->TargetArmLength = 500.0f;

	Camera = CreateDefaultSubobject<UCameraComponent>(TEXT("MainCamera"));
	Camera->SetupAttachment(SpringArm);

	SpringArm->bUsePawnControlRotation = true;
	Camera->bUsePawnControlRotation = false;

	bUseControllerRotationPitch = false;
	bUseControllerRotationYaw = false;
	bUseControllerRotationRoll = false;
}

void ACatcher::SetupPlayerInputComponent(UInputComponent* MyPlayerInput)
{
	Super::SetupPlayerInputComponent(MyPlayerInput);

	MyPlayerInput->BindAxis("MoveForwardBackward", this, &ACatcher::MoveForwardBackward);
	MyPlayerInput->BindAxis("MoveRightLeft", this, &ACatcher::MoveRightLeft);

	MyPlayerInput->BindAxis("Turn", this, &ACatcher::AddControllerYawInput);
	MyPlayerInput->BindAxis("LookUpDown", this, &ACatcher::AddControllerPitchInput);

	MyPlayerInput->BindAction("Jump", IE_Pressed, this, &ACatcher::Jump);
	MyPlayerInput->BindAction("Jump", IE_Released, this, &ACatcher::StopJump);
}

void ACatcher::MoveForwardBackward(float Value)
{
	FVector Direction = FRotationMatrix(Controller->GetControlRotation()).GetScaledAxis(EAxis::X);
	AddMovementInput(Direction, Value);
}

void ACatcher::MoveRightLeft(float Value)
{
	FVector Direction = FRotationMatrix(Controller->GetControlRotation()).GetScaledAxis(EAxis::Y);
	AddMovementInput(Direction, Value);
}

void ACatcher::Jump()
{
	bPressedJump = true;

	if (JumpAnimation)
	{
	PlayAnimMontage(JumpAnimation, 1.0, NAME_None);

	}
}

void ACatcher::StopJump()
{
	bPressedJump = false;
}
